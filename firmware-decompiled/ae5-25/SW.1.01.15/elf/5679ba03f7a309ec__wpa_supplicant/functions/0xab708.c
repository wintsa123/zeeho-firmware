// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000ab736，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ab708
// 地址：0xab708
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab708(int param_1,uint param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  uVar3 = 0;
  uVar4 = 0;
  iVar7 = param_3;
  do {
    if (param_2 <= uVar4) {
      *param_4 = uVar3 >> 1;
      return 0;
    }
    bVar1 = *(byte *)(param_1 + uVar4);
    uVar2 = (uint)bVar1;
    if (uVar3 == 0x200) {
      return 0xffffffff;
    }
    if ((int)(uVar2 << 0x18) < 0) {
      if (uVar4 == param_2 - 1) {
        return 0xffffffff;
      }
      uVar6 = uVar4 + 1;
      bVar1 = *(byte *)(param_1 + uVar6);
      if ((uVar2 & 0xe0) != 0xc0) {
        if (param_2 - 1 == uVar6) {
          return 0xffffffff;
        }
        uVar4 = uVar4 + 2;
        iVar5 = (bVar1 & 0x3f) << 6;
        bVar1 = *(byte *)(param_1 + uVar4) & 0x3f | (byte)iVar5;
        *(byte *)(iVar7 + 1) = (byte)((uVar2 << 0xc) >> 8) | (byte)((uint)iVar5 >> 8);
        goto LAB_000ab736;
      }
      *(char *)(iVar7 + 1) = (char)((uVar2 & 0x1f) >> 2);
      *(byte *)(param_3 + uVar3) = bVar1 & 0x3f | (byte)((uVar2 & 0x1f) << 6);
    }
    else {
      *(undefined1 *)(iVar7 + 1) = 0;
LAB_000ab736:
      *(byte *)(param_3 + uVar3) = bVar1;
      uVar6 = uVar4;
    }
    uVar4 = uVar6 + 1;
    uVar3 = uVar3 + 2;
    iVar7 = iVar7 + 2;
  } while( true );
}
