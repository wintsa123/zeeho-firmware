// 功能：功能未能确认；FUSE的释放路径（fuse_writepage_free.constprop.0），调用 __free_pages、fuse_file_put。
// 名称：fuse_writepage_free.constprop.0
// 地址：0xc04e4860
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_writepage_free_constprop_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;

  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      __free_pages(*(undefined4 *)(*(int *)(param_1 + 0xe0) + iVar1),0);
      param_3 = extraout_r2;
    } while (uVar2 < *(uint *)(param_1 + 0xf8));
  }
  if (*(int *)(param_1 + 0xfc) == 0) {
    return;
  }
  fuse_file_put(*(int *)(param_1 + 0xfc),0,param_3,param_4);
  return;
}
