// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek64、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000984e4
// 地址：0x984e4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

__off64_t FUN_000984e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5)

{
  int *piVar1;
  __off64_t _Var2;

  do {
    _Var2 = lseek64(*(int *)(param_1 + 0x30),CONCAT44(param_4,param_3),param_5);
    if (_Var2 != -1) {
      return _Var2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
