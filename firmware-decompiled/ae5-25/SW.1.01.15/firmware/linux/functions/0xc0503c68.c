// 功能：cap_inode_need_killpriv 回调：查询 inode 上是否存在 security.capability 扩展属性，存在（长度>0）返回 1，否则返回 0，用于决定写文件时是否清除文件能力。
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
