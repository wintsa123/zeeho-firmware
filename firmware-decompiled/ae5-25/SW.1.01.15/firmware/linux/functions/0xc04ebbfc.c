// 功能：功能未能确认；可见对 warn_slowpath_null、ovl_dir_cache 的调用。
// 名称：ovl_cache_put
// 地址：0xc04ebbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_cache_put(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 4);
  iVar2 = *piVar3;
  if (iVar2 < 1) {
    warn_slowpath_null("fs/overlayfs/readdir.c",0xb3);
    iVar2 = *piVar3;
  }
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  piVar1 = (int *)ovl_dir_cache(param_2);
  if (piVar3 == piVar1) {
    ovl_set_dir_cache(param_2,0);
  }
  ovl_cache_free(piVar3 + 4);
  kfree(piVar3);
  return;
}
