// 功能：功能未能确认；通过 *piVar1 + 0x98 处的函数指针间接调用。
// 名称：FUN_000240c0
// 地址：0x240c0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_000240c0(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000240cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x98))(piVar1,param_1);
  return;
}
