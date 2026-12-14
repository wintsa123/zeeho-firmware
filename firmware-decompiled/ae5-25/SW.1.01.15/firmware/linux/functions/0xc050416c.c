// 功能：cap_inode_removexattr 回调：删除 xattr 时的权限检查：与 setxattr 相同，“security.capability” 需要 CAP_SETFCAP，“security.” 前缀需要 CAP_SYS_ADMIN，否则返回 0。
// 名称：cap_inode_removexattr
// 地址：0xc050416c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_inode_removexattr(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = strcmp(param_2,"security.capability");
  if (iVar1 == 0) {
    uVar2 = capable(0x1f);
    return -((uVar2 ^ 1) & 0xff);
  }
  iVar1 = strncmp(param_2,"security.",9);
  if (iVar1 == 0) {
    uVar2 = capable(0x15);
    return -((uVar2 ^ 1) & 0xff);
  }
  return 0;
}
