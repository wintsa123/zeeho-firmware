// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c5c、FUN_0000a2b6、FUN_0000a172、FUN_000245e8、FUN_00024164，操作全局量 DAT_0003e634、DAT_0003ef2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024f54
// 地址：0x24f54
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f54(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar4 = param_2 - (param_1 + 0xe0) >> 5;
  *(undefined4 *)(param_2 + 4) = 0;
  iVar5 = iVar4 * -0x55555555;
  piVar1 = (int *)FUN_00023c5c(param_2);
  iVar2 = iVar4 * -0x55555540;
  if (piVar1 == (int *)0x0) {
    FUN_0000a2b6(param_2);
    FUN_0000a172(param_1 + 8);
    uVar7 = *(undefined4 *)(&DAT_0003e634 + iVar2);
    piVar1 = (int *)FUN_000245e8(param_1,uVar7,iVar5);
    if (piVar1 == (int *)0x0) {
      iVar3 = FUN_00024164(param_1);
      if (iVar3 == 0) {
        piVar1 = (int *)FUN_000245e8(param_1,uVar7,iVar5);
      }
      else {
        piVar1 = (int *)(iVar3 + DAT_0003ef2c * 0x1000);
        FUN_00024518(param_1,piVar1,uVar7,iVar5);
      }
      if (piVar1 != (int *)0x0) goto LAB_00025064;
    }
    else {
LAB_00025064:
      iVar5 = *(int *)(&DAT_0003e63c + iVar2);
      *piVar1 = param_2;
      piVar1[1] = 0;
      piVar1[2] = (&DAT_0003e638)[iVar4 * -0x15555550];
      FUN_0002772c(iVar5 + (int)piVar1,&DAT_0003e640 + iVar2);
    }
    FUN_0000a2b6(param_1 + 8);
    FUN_0000a172(param_2);
    if (piVar1 != (int *)0x0) {
      uVar6 = *(uint *)(param_2 + 0x48);
      *(uint *)(param_2 + 0x48) = uVar6 + 1;
      *(uint *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + (uint)(0xfffffffe < uVar6);
      *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 1;
      goto LAB_00024fae;
    }
    piVar1 = (int *)FUN_00023c5c(param_2);
    if (piVar1 == (int *)0x0) goto LAB_00024fae;
  }
  FUN_00023cf4(param_2,piVar1);
  uVar6 = *(uint *)(param_2 + 0x50);
  *(uint *)(param_2 + 0x50) = uVar6 + 1;
  *(uint *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + (uint)(0xfffffffe < uVar6);
LAB_00024fae:
  iVar2 = *(int *)(param_2 + 4);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    *(int **)(param_2 + 4) = piVar1;
    uVar7 = FUN_00023d34(piVar1,&DAT_0003e628 + iVar4 * -0x15555550);
    return uVar7;
  }
  uVar7 = FUN_00023d34(iVar2,&DAT_0003e628 + iVar4 * -0x15555550);
  if (piVar1 != (int *)0x0) {
    if (piVar1[2] == (&DAT_0003e638)[iVar4 * -0x15555550]) {
      FUN_00024d28(param_1,(uint)piVar1 & ~DAT_0003ef20,piVar1,param_2);
    }
    else {
      FUN_00023f64(piVar1,param_2);
    }
  }
  return uVar7;
}
