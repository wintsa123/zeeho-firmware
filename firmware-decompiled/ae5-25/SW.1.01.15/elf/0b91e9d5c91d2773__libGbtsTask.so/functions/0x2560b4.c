// 功能：功能未能确认；可见将 2 写入 DAT_0047f2ec 的操作。
// 名称：sdc_fn_search_req
// 地址：0x2560b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdc_fn_search_req(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  DAT_0047f320 = *(undefined4 *)(param_1 + 8);
  DAT_0047f324 = *(undefined4 *)(param_1 + 0xc);
  DAT_0047f2ec = 2;
  DAT_0047f2ee = *(undefined2 *)(param_1 + 0x10);
  DAT_0047f33a = *(undefined2 *)(param_1 + 2);
  _DAT_0047f310 = *(short *)(param_1 + 0x18) << 2;
  DAT_0047f2f0 = *(undefined4 *)(param_1 + 0x14);
  DAT_0047f31c._0_1_ = 8;
  FUN_00255458();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
