// 功能：功能未能确认；可见将 1 写入 DAT_0047f339 的操作。
// 名称：sdc_fn_open_search_req
// 地址：0x2569a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_fn_open_search_req(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  DAT_0047f339 = 1;
  DAT_0047f320 = *(undefined4 *)(param_1 + 8);
  DAT_0047f324 = *(undefined4 *)(param_1 + 0xc);
  DAT_0047f33a = *(undefined2 *)(param_1 + 2);
  FUN_00255458();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
