// 功能：判断目录是否为 opaque：仅对目录 dentry 读取 trusted.overlay.opaque xattr 长度为 1 且值为字符 y 时返回真。
// 名称：ovl_is_opaquedir
// 地址：0xc04e98cc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ovl_is_opaquedir(uint *param_1)

{
  int iVar1;
  char acStack_9 [5];

  if ((*param_1 & 0x600000) != 0x200000) {
    return false;
  }
  iVar1 = vfs_getxattr(param_1,"trusted.overlay.opaque",acStack_9,1);
  if (iVar1 == 1) {
    return acStack_9[0] == 'y';
  }
  return false;
}
