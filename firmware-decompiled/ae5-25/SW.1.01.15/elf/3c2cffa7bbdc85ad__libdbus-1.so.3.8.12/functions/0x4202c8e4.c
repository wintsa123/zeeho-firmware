// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d588、FUN_4202d504、FUN_4202d90c、FUN_4202c8cc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4202c8e4
// 地址：0x4202c8e4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202c8e4(int *param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,int *param_6,
            int *param_7)

{
  byte bVar1;
  uint *puVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_30 [4];
  int local_2c;

  switch(param_3) {
  case 0x62:
  case 0x68:
  case 0x69:
  case 0x75:
    uVar10 = param_2 + 3U & 0xfffffffc;
    uVar6 = *param_4;
    puVar2 = (uint *)FUN_4202d588(param_1,uVar10,4);
    if (param_5 != 0x6c) {
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
    }
    *puVar2 = uVar6;
    if (param_6 != (int *)0x0) {
      *param_6 = uVar10 + 4;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = uVar10 + 4;
      return 1;
    }
    break;
  default:
    return 0;
  case 100:
  case 0x74:
  case 0x78:
    uVar7 = param_2 + 7U & 0xfffffff8;
    uVar10 = *param_4;
    uVar9 = param_4[1];
    puVar2 = (uint *)FUN_4202d588(param_1,uVar7,8);
    uVar6 = uVar9;
    if (param_5 != 0x6c) {
      uVar6 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18;
      uVar10 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
    }
    *puVar2 = uVar10;
    puVar2[1] = uVar6;
    if (param_6 != (int *)0x0) {
      *param_6 = uVar7 + 8;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = uVar7 + 8;
      return 1;
    }
    break;
  case 0x67:
    iVar4 = param_2 + 1;
    FUN_4202d504(auStack_30,*param_4);
    bVar1 = *(byte *)(*param_1 + param_2);
    iVar11 = FUN_4202d90c(auStack_30,0,local_2c,param_1,iVar4,(uint)bVar1);
    if (iVar11 == 0) {
      return 0;
    }
    *(char *)(*param_1 + param_2) = (char)local_2c;
    if (param_6 != (int *)0x0) {
      *param_6 = (uint)bVar1 + iVar4 + 1;
    }
    if (param_7 == (int *)0x0) {
      return 1;
    }
    *param_7 = iVar4 + local_2c + 1;
    return 1;
  case 0x6e:
  case 0x71:
    uVar10 = param_2 + 1U & 0xfffffffe;
    uVar8 = (ushort)*param_4;
    puVar3 = (ushort *)FUN_4202d588(param_1,uVar10,2);
    if (param_5 != 0x6c) {
      uVar8 = uVar8 << 8 | uVar8 >> 8;
    }
    *puVar3 = uVar8;
    if (param_6 != (int *)0x0) {
      *param_6 = uVar10 + 2;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = uVar10 + 2;
      return 1;
    }
    break;
  case 0x6f:
  case 0x73:
    uVar10 = param_2 + 3U & 0xfffffffc;
    FUN_4202d504(auStack_30,*param_4);
    iVar11 = uVar10 + 4;
    if (param_5 == 0x6c) {
      uVar6 = *(uint *)(*param_1 + uVar10);
    }
    else {
      uVar6 = *(uint *)(*param_1 + uVar10);
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
    }
    iVar4 = FUN_4202d90c(auStack_30,0,local_2c,param_1,iVar11,uVar6);
    uVar5 = 0;
    if (iVar4 != 0) {
      FUN_4202c8cc(param_1,uVar10,local_2c,param_5);
      if (param_6 != (int *)0x0) {
        *param_6 = uVar6 + iVar11 + 1;
      }
      if (param_7 == (int *)0x0) {
        return 1;
      }
      uVar5 = 1;
      *param_7 = local_2c + iVar11 + 1;
    }
    return uVar5;
  case 0x79:
    *(char *)(*param_1 + param_2) = (char)*param_4;
    if (param_6 != (int *)0x0) {
      *param_6 = param_2 + 1;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = param_2 + 1;
      return 1;
    }
  }
  return 1;
}
