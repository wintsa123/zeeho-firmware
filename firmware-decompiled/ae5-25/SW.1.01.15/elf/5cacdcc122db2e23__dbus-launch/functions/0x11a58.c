// 功能：内部函数：作为内部辅助例程执行数据处理；调用 waitpid、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011a58
// 地址：0x11a58
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

__pid_t FUN_00011a58(__pid_t param_1)

{
  int *piVar1;
  __pid_t _Var2;

  do {
    _Var2 = waitpid(param_1,(int *)0x0,0);
    if (-1 < _Var2) {
      return _Var2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return _Var2;
}
