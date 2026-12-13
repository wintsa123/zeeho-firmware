// 功能：功能未能确认；可见对 misc_deregister、kmem_cache_destroy 的调用。
// 名称：fuse_dev_cleanup
// 地址：0xc04e1088
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_dev_cleanup(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  misc_deregister(&DAT_c081a240);
  kmem_cache_destroy(_DAT_c0845d38,extraout_r1,extraout_r2,in_r3);
  return;
}
