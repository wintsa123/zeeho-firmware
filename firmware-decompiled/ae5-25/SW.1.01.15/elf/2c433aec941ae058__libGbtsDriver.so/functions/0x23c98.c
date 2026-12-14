// 功能：实现 pclose_ext_tmp：处理相关业务逻辑；调用 close、waitpid、__errno_location，操作全局量 DAT_00133130，根据条件分支处理，包含循环遍历。
// 名称：pclose_ext_tmp
// 地址：0x23c98
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 pclose_ext_tmp(int param_1)

{
  int *piVar1;
  __pid_t _Var2;
  int local_14 [2];

  close(param_1);
  do {
    _Var2 = waitpid(*(__pid_t *)(DAT_00133130 + param_1 * 4),local_14,0);
    if (-1 < _Var2) {
      *(undefined4 *)(DAT_00133130 + param_1 * 4) = 0xffffffff;
      return local_14[0];
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0xffffffff;
}
