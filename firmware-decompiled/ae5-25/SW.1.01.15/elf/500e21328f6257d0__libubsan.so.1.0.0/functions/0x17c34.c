// 功能：实现 __ubsan_handle_implicit_conversion_abort：解析输入并执行相应处理流程；调用 FUN_00016bc0、FUN_0002a4d0。
// 名称：__ubsan_handle_implicit_conversion_abort
// 地址：0x17c34
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_implicit_conversion_abort
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_lr;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 1;
  FUN_00016bc0(param_1,1,unaff_lr,auStack_18,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
