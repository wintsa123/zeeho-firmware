// 功能：实现 __ubsan_handle_nullability_arg_abort：解析输入并执行相应处理流程；调用 FUN_00016e94、FUN_0002a4d0。
// 名称：__ubsan_handle_nullability_arg_abort
// 地址：0x17ddc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_nullability_arg_abort(undefined4 param_1)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016e94(param_1,1,unaff_lr,auStack_18,0);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
