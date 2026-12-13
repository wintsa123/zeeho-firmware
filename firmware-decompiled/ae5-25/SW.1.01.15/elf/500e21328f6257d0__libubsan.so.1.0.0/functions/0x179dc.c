// 功能：将调用转交给 FUN_00015b30。
// 名称：__ubsan_handle_negate_overflow
// 地址：0x179dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_negate_overflow(undefined4 param_1,undefined4 param_2)

{
  FUN_00015b30(param_1,param_2,0);
  return;
}
