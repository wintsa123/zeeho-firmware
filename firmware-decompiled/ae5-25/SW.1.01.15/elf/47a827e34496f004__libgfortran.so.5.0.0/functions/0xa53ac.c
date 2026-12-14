// 功能：实现 __ieee_exceptions_MOD_ieee_support_halting：处理相关业务逻辑；调用 thunk_FUN_000240ec，返回处理结果。
// 名称：__ieee_exceptions_MOD_ieee_support_halting
// 地址：0xa53ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool __ieee_exceptions_MOD_ieee_support_halting(undefined4 *param_1)

{
  int iVar1;

  iVar1 = thunk_FUN_000240ec(*param_1);
  return iVar1 != 0;
}
