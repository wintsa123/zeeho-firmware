// 功能：cap_inode_killpriv 回调：删除 inode 上的 security.capability 扩展属性以清除文件能力，若属性不存在（-ENODATA）则视为成功返回 0，其他错误原样返回。
// 名称：cap_inode_killpriv
// 地址：0xc0503c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_inode_killpriv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __vfs_removexattr(param_1,"security.capability",param_3,param_4,param_4);
  if (iVar1 == -0x5f) {
    iVar1 = 0;
  }
  return iVar1;
}
