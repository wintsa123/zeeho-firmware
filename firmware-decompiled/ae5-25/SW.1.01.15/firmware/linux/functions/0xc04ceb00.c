// 功能：功能未能确认；可见对 kmem_cache_alloc、kernfs_path_from_node 的调用。
// 名称：sysfs_warn_dup
// 地址：0xc04ceb00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sysfs_warn_dup(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
  if (iVar1 != 0) {
    kernfs_path_from_node(param_1,0,iVar1,0x1000);
  }
  warn_slowpath_fmt("fs/sysfs/dir.c",0x1e,&DAT_c07580c8,iVar1,param_2);
  kfree(iVar1);
  return;
}
