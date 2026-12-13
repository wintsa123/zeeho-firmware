// 功能：将调用转交给 FUN_00017404。
// 名称：__ubsan_handle_pointer_overflow
// 地址：0x17e08
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_pointer_overflow(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00017404(param_1,param_2,param_3,0);
  return;
}
