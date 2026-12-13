// 功能：功能未能确认；FUSE的初始化路径（fuse_dentry_init），调用 kmem_cache_alloc。
// 名称：fuse_dentry_init
// 地址：0xc04e10b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fuse_dentry_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
