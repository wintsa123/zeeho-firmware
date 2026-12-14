// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e974、FUN_0002f034、FUN_0003059c、FUN_0002f0d0、FUN_000305a8，操作全局量 LAB_00035488，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000353f8
// 地址：0x353f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000353f8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar1 = FUN_0002e974(param_2);
  piVar2 = (int *)FUN_0002f034(*(undefined4 *)(param_1 + 4),uVar1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_0003059c(4);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar4 = FUN_0002f0d0(*(undefined4 *)(param_1 + 4),uVar1,piVar2);
    if (iVar4 == 0) {
      FUN_000305a8(piVar2);
      return 0;
    }
  }
  uVar3 = FUN_0002e74c(param_2);
  iVar4 = FUN_0002f9f0(piVar2,uVar3);
  if (iVar4 == 0) {
    FUN_0002eaa4(param_2);
    if (*piVar2 != 0) {
      return 0;
    }
LAB_00035488:
    FUN_0002f088(*(undefined4 *)(param_1 + 4),uVar1);
    return 0;
  }
  iVar4 = FUN_0002fc84(piVar2);
  if (iVar4 == 0) {
    FUN_000352ec(param_1 + 4,param_1 + 8,piVar2,uVar1);
  }
  else {
    piVar2 = *(int **)(param_1 + 8);
    uVar3 = FUN_0002e9bc(param_2);
    uVar5 = FUN_0002eb40(param_2);
    iVar4 = (**(code **)(*piVar2 + 4))(piVar2,uVar1,uVar3,uVar5);
    if (iVar4 == 0) goto LAB_00035488;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return 1;
}
