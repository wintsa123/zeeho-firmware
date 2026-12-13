// 功能：功能未能确认；可见对 is_bad_inode、fuse_do_readpage 的调用。
// 名称：fuse_readpage
// 地址：0xc04e3f40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_readpage(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = **(undefined4 **)(param_2 + 4);
  iVar1 = is_bad_inode(uVar3);
  if (iVar1 == 0) {
    uVar2 = fuse_do_readpage(param_1,param_2);
    fuse_invalidate_atime(uVar3);
  }
  else {
    uVar2 = 0xfffffffb;
  }
  unlock_page(param_2);
  return uVar2;
}
