// 功能：功能未能确认；通过 *param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_414e0902
// 地址：0x414e0902
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e0902(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x414e0908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}
