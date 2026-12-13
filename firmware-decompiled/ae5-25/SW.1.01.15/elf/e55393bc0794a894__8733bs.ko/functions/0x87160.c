// 功能：功能未能确认；可见对 rtw_dump_rsvd_page 的调用。
// 名称：proc_dump_rsvd_page
// 地址：0x87160
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_dump_rsvd_page(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  rtw_dump_rsvd_page(param_1,iVar1,*(undefined1 *)(iVar1 + 0x4800),*(undefined1 *)(iVar1 + 0x4801),
                     param_4);
  return 0;
}
