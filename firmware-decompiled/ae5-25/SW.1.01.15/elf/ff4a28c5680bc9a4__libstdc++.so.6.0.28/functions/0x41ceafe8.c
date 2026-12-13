// 功能：功能未能确认；可见对 __throw_bad_cast 的调用。
// 名称：widen
// 地址：0x41ceafe8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::widen(char) const */

void std::wios::widen(char param_1)

{
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
                    /* WARNING: Could not recover jumptable at 0x41ceaff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x80) + 0x28))();
  return;
}
