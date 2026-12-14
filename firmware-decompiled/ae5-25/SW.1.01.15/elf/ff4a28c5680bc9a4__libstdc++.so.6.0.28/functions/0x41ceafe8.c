// 功能：实现 widen：处理相关业务逻辑；调用 std::wios::widen、__throw_bad_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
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
