// 功能：功能未能确认；函数体调用了 FUN_000168fc、FUN_0002a4d0。
// 名称：__ubsan_handle_function_type_mismatch_abort
// 地址：0x17ccc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_function_type_mismatch_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_000168fc(param_1,param_2,1);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
