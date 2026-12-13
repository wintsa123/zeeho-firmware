// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：sp_udc_get_frame
// 地址：0xc05d3488
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_get_frame(void)

{
  DataSynchronizationBarrier(0xf);
  return *(undefined4 *)(_DAT_c084a708 + 0x310);
}
