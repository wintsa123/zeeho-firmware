// 功能：功能未能确认；函数体调用了 FUN_00016a38、FUN_0002a4d0。
// 名称：__ubsan_handle_mul_overflow_abort
// 地址：0x17998
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_mul_overflow_abort(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016a38(param_1,param_2,&DAT_000396e4,*(undefined4 *)(param_1 + 0xc),param_3,1);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
