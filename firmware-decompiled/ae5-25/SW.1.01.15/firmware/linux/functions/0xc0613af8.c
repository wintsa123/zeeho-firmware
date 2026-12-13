// 功能：销毁 devices。
// 名称：destroy_devices
// 地址：0xc0613af8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void destroy_devices(void)

{
  class_unregister(&DAT_c0821f94);
  idr_for_each(&DAT_c0849854,0xc0593041,0);
  idr_destroy(&DAT_c0849854);
  unregister_blkdev(_DAT_c084986c,&DAT_c076a178);
  return;
}
