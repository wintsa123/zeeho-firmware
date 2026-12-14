// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023e04、FUN_0000a172、FUN_00024f54、FUN_00023d34、FUN_0000a2b6，操作全局量 DAT_00035200、DAT_00035180，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000253b4
// 地址：0x253b4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000253b4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_2 < 0x1001) {
    uVar4 = (uint)(byte)(&DAT_00035200)[param_2 - 1 >> 3];
  }
  else {
    uVar4 = FUN_00023e04(param_2);
  }
  iVar6 = uVar4 * 0x60 + param_1;
  iVar5 = *(int *)(&DAT_00035180 + uVar4 * 4);
  iVar7 = iVar6 + 0xe0;
  FUN_0000a172(iVar7);
  iVar1 = *(int *)(iVar6 + 0xe4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
    iVar1 = FUN_00024f54(param_1,iVar7);
  }
  else {
    iVar1 = FUN_00023d34(iVar1,&DAT_0003e628 + uVar4 * 0x10);
  }
  if (iVar1 == 0) {
    FUN_0000a2b6(iVar7);
    return 0;
  }
  uVar2 = *(uint *)(iVar6 + 0x100);
  *(int *)(iVar6 + 0xf8) = *(int *)(iVar6 + 0xf8) + iVar5;
  uVar3 = *(uint *)(iVar6 + 0x110);
  *(uint *)(iVar6 + 0x100) = uVar2 + 1;
  *(uint *)(iVar6 + 0x104) = *(int *)(iVar6 + 0x104) + (uint)(0xfffffffe < uVar2);
  *(uint *)(iVar6 + 0x110) = uVar3 + 1;
  *(uint *)(iVar6 + 0x114) = *(int *)(iVar6 + 0x114) + (uint)(0xfffffffe < uVar3);
  FUN_0000a2b6(iVar7);
  if (param_3 == 0) {
    if (DAT_0003e3d4 != '\0') {
      FUN_0002533c(iVar1,&DAT_0003e628 + uVar4 * 0x10,0);
      return iVar1;
    }
    if (DAT_0003e3f0 == '\0') {
      return iVar1;
    }
  }
  else if (DAT_0003e3d4 != '\0') {
    FUN_00024024(iVar1,&DAT_0003e628 + uVar4 * 0x10);
  }
  FUN_00008f78(iVar1,0,iVar5);
  return iVar1;
}
