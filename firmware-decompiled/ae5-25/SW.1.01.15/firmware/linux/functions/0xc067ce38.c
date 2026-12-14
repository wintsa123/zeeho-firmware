// 功能：把rtnetlink路由消息解析为fib_config：调用nla_validate校验属性，再按RTA_DST/GW/OIF/PRIORITY/TABLE/TYPE等填充配置结构，失败返回错误。
// 名称：rtm_to_fib_config.constprop.0
// 地址：0xc067ce38
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtm_to_fib_config_constprop_0(int param_1,uint *param_2,undefined1 *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;

  if (*param_2 < 0x1c) {
    return -0x16;
  }
  puVar5 = param_2 + 7;
  iVar2 = nla_validate(puVar5,*param_2 - 0x1c,0x18,&DAT_c06fa0b4,param_4);
  if (-1 < iVar2) {
    __memzero(param_3,0x50);
    *param_3 = *(undefined1 *)((int)param_2 + 0x11);
    param_3[1] = *(undefined1 *)((int)param_2 + 0x13);
    *(uint *)(param_3 + 8) = (uint)(byte)param_2[5];
    param_3[2] = *(undefined1 *)((int)param_2 + 0x15);
    param_3[3] = *(undefined1 *)((int)param_2 + 0x16);
    bVar1 = *(byte *)((int)param_2 + 0x17);
    param_3[4] = bVar1;
    *(uint *)(param_3 + 0x18) = param_2[6];
    *(uint *)(param_3 + 0x38) = (uint)*(ushort *)((int)param_2 + 6);
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    *(uint **)(param_3 + 0x3c) = param_2;
    *(undefined4 **)(param_3 + 0x40) = &DAT_c082e2c8;
    *(undefined4 *)(param_3 + 0x44) = uVar3;
    if (0xb < bVar1) {
      return -0x16;
    }
    iVar2 = *param_2 - 0x1c;
    for (; ((3 < iVar2 && (uVar4 = (uint)(ushort)*puVar5, 3 < uVar4)) && ((int)uVar4 <= iVar2));
        puVar5 = (uint *)((int)puVar5 + uVar4)) {
      switch(*(ushort *)((int)puVar5 + 2) & 0x3fff) {
      case 1:
        *(uint *)(param_3 + 0xc) = puVar5[1];
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 4:
        *(uint *)(param_3 + 0x14) = puVar5[1];
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 5:
        *(uint *)(param_3 + 0x10) = puVar5[1];
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 6:
        *(uint *)(param_3 + 0x1c) = puVar5[1];
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 7:
        *(uint *)(param_3 + 0x20) = puVar5[1];
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 8:
        *(uint **)(param_3 + 0x24) = puVar5 + 1;
        *(uint *)(param_3 + 0x2c) = (ushort)*puVar5 - 4;
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 9:
        *(uint **)(param_3 + 0x28) = puVar5 + 1;
        *(uint *)(param_3 + 0x30) = (ushort)*puVar5 - 4;
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 0xb:
        *(uint *)(param_3 + 0x34) = puVar5[1];
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 0xf:
        *(uint *)(param_3 + 8) = puVar5[1];
        uVar4 = (uint)(ushort)*puVar5;
        break;
      case 0x15:
        *(ushort *)(param_3 + 0x4c) = (ushort)puVar5[1];
        return -0x5f;
      case 0x16:
        *(uint **)(param_3 + 0x48) = puVar5;
        uVar4 = (uint)(ushort)*puVar5;
      }
      uVar4 = uVar4 + 3 & 0xfffffffc;
      iVar2 = iVar2 - uVar4;
    }
    iVar2 = 0;
  }
  return iVar2;
}
