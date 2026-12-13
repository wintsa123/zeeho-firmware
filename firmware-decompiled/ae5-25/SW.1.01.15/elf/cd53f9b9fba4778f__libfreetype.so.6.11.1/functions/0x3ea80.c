// 功能：功能未能确认；可见对 png_get_error_ptr、png_set_longjmp_fn 的调用。
// 名称：FUN_0003ea80
// 地址：0x3ea80
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003ea80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  __jmp_buf_tag *__env;

  puVar1 = (undefined4 *)png_get_error_ptr();
  *puVar1 = 0x40;
  __env = (__jmp_buf_tag *)png_set_longjmp_fn(param_1,longjmp,0x188,&__DT_PLTGOT,param_4);
                    /* WARNING: Subroutine does not return */
  longjmp(__env,1);
}
