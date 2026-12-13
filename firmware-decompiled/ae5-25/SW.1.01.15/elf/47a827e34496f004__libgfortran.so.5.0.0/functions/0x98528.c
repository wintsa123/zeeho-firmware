// 功能：功能未能确认；可见对 lseek64、__errno_location 的调用。
// 名称：FUN_00098528
// 地址：0x98528
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

__off64_t FUN_00098528(int param_1)

{
  int *piVar1;
  __off64_t _Var2;

  do {
    _Var2 = lseek64(*(int *)(param_1 + 0x30),0,1);
    if (_Var2 != -1) {
      return _Var2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
