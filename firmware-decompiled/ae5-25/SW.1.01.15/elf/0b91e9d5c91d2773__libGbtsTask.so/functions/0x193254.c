// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：CsrBtSdUtilDLCleanNonPaired
// 地址：0x193254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLCleanNonPaired(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 0x14);
  while (piVar4 != (int *)0x0) {
    while (puVar1 = (uint *)(piVar4 + 6), piVar4 = (int *)*piVar4, (*puVar1 & 2) == 0) {
      FUN_001922b8(param_1);
      if (piVar4 == (int *)0x0) goto LAB_00193286;
    }
  }
LAB_00193286:
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
