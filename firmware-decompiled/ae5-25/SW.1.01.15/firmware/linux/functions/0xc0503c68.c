// 功能：功能未能确认；可见对 __vfs_getxattr 的调用。
// 名称：cap_inode_need_killpriv
// 地址：0xc0503c68
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cap_inode_need_killpriv(int param_1)

{
  int iVar1;

  iVar1 = __vfs_getxattr(param_1,*(undefined4 *)(param_1 + 0x28),"security.capability",0,0);
  return 0 < iVar1;
}
