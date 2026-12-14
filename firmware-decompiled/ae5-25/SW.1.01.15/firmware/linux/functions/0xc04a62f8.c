// 功能：建立 mountpoint 与子挂载的关联：递增 mountpoint 和父 mount 引用计数、对 mountpoint 的 dentry 取引用，写入子挂载的 mnt_mountpoint/mnt_parent/mnt_mp 并把子挂载挂入 mountpoint 的挂载链表
// 名称：mnt_set_mountpoint
// 地址：0xc04a62f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_set_mountpoint(int param_1,int param_2,int param_3)

{
  int iVar1;

  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 != 0) {
    lockref_get(iVar1 + 0x54);
  }
  *(int *)(param_3 + 0xc) = iVar1;
  *(int *)(param_3 + 8) = param_1;
  *(int *)(param_3 + 0x78) = param_2;
  iVar1 = *(int *)(param_2 + 0xc);
  *(int *)(param_3 + 0x7c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_3 + 0x7c;
  }
  *(int *)(param_2 + 0xc) = param_3 + 0x7c;
  *(int **)(param_3 + 0x80) = (int *)(param_2 + 0xc);
  return;
}
