// 功能：功能未能确认；可见对 down_write、ovl_cache_put 的调用。
// 名称：ovl_dir_release
// 地址：0xc04ebc48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_dir_release(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  if (*(int *)(iVar1 + 4) != 0) {
    down_write(param_1 + 100);
    ovl_cache_put(iVar1,*(undefined4 *)(param_2 + 0xc));
    up_write(param_1 + 100);
  }
  fput(*(undefined4 *)(iVar1 + 0xc));
  if (*(int *)(iVar1 + 0x10) != 0) {
    fput();
  }
  kfree(iVar1);
  return 0;
}
