// 功能：为新建硬链接更新元数据：把当前时间写入目标 dentry 的 atime/mtime 及源 inode 的 ctime，inc_nlink 增加源 inode 链接数，ihold 增加 inode 引用，目标 dentry 存在时 lockref_get 增加引用，最后 d_instantiate 将 inode 绑定到新 dentry。
// 名称：simple_link
// 地址：0xc04a9e94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_link(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_1 + 0x28);
  current_time(&uStack_20,iVar1);
  *(undefined4 *)(param_2 + 0x40) = uStack_20;
  *(undefined4 *)(param_2 + 0x44) = uStack_1c;
  *(undefined4 *)(param_2 + 0x48) = uStack_20;
  *(undefined4 *)(param_2 + 0x4c) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x48) = uStack_20;
  *(undefined4 *)(iVar1 + 0x4c) = uStack_1c;
  inc_nlink(iVar1);
  ihold(iVar1);
  if (param_3 != 0) {
    lockref_get(param_3 + 0x54);
  }
  d_instantiate(param_3,iVar1);
  return 0;
}
