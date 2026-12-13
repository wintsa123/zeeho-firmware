// 功能：功能未能确认；可见对 unregister_filesystem、__wait_rcu_gp 的调用。
// 名称：fuse_fs_cleanup
// 地址：0xc04fad58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_fs_cleanup(void)

{
  undefined4 uStack_20;
  undefined1 auStack_1c [20];

  unregister_filesystem(&DAT_c081a268);
  unregister_filesystem(&DAT_c081a284);
  uStack_20 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_20,auStack_1c);
  kmem_cache_destroy(_DAT_c0845d40);
  return;
}
