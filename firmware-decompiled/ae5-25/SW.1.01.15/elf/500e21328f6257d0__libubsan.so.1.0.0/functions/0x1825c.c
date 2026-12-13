// 功能：功能未能确认；函数体调用了 FUN_00017f90、FUN_0002a4d0。
// 名称：__ubsan_handle_dynamic_type_cache_miss_abort
// 地址：0x1825c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_dynamic_type_cache_miss_abort
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00017f90(param_1,param_2,param_3,0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  return;
}
