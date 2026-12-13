// 功能：将调用转交给 FUN_00017010。
// 名称：__ubsan_handle_nonnull_return_v1
// 地址：0x17cec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_nonnull_return_v1(undefined4 param_1,undefined4 param_2)

{
  FUN_00017010(param_1,param_2,0);
  return;
}
