// 功能：功能未能确认；可见对 new_inode、ovl_fill_inode 的调用。
// 名称：ovl_new_inode
// 地址：0xc04ea5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_new_inode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = new_inode();
  if (iVar1 != 0) {
    ovl_fill_inode(iVar1,param_2);
  }
  return iVar1;
}
