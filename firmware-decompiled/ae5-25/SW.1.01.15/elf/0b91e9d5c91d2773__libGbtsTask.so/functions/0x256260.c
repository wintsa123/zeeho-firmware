// 功能：功能未能确认；函数体调用了 FUN_002552b0、FUN_00255458。
// 名称：sdc_fn_search_attrib_req
// 地址：0x256260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_fn_search_attrib_req(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_002552b0();
  FUN_00255458();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
