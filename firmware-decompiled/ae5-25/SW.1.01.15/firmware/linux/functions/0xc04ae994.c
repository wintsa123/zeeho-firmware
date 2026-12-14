// 功能：按 dentry 填充 kstatfs：取 dentry->d_sb->s_op->statfs 回调，未定义返回 -ENOSYS；清零 0x58 字节的 kstatfs 后调用回调，若成功且结果偏移 0x3c 的字段为 0，则用偏移 0x4 的字段补上。
// 名称：statfs_by_dentry
// 地址：0xc04ae994
// 组件：Linux
// 反编译器：Ghidra 12.2

int statfs_by_dentry(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + 0x24) + 0x30);
  if (iVar1 == 0) {
    return -0x26;
  }
  __memzero(param_2,0x58,param_3,iVar1,param_4);
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 0x24) + 0x30))(param_1,param_2);
  if ((iVar1 == 0) && (*(int *)(param_2 + 0x3c) == 0)) {
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 4);
  }
  return iVar1;
}
