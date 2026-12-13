// 功能：功能未能确认；函数体调用了 FUN_002554ac、FUN_00255318。
// 名称：sdc_fn_search_complete_open
// 地址：0x25677c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_fn_search_complete_open(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_002554ac();
  FUN_00255318();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
