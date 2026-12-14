// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031658、FUN_000812cc、FUN_0009c2dc、FUN_00081074，操作全局量 DAT_000d91f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031c8c
// 地址：0x31c8c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00031c8c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  uVar1 = FUN_00031658(param_2);
  piVar4 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    FUN_000812cc();
  }
  uVar3 = 0;
  do {
    iVar2 = FUN_0009c2dc(*piVar4,uVar1);
    if (iVar2 < 0) {
      uVar3 = 1;
      FUN_00081074(*piVar4);
    }
    piVar4 = piVar4 + 1;
  } while (*piVar4 != 0);
  return uVar3;
}
