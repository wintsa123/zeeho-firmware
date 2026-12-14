// 功能：读取符号链接 inode 目标：持全局锁调用 yaffs_get_symlink_alias 取得路径字符串，存入 delayed_call 的指针与释放回调 (0xc04aa6e9)，无 inode 返回 -ENOENT。
// 名称：yaffs_get_link
// 地址：0xc04efda0
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_get_link(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = -10;
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0x120) + 8);
    yaffs_gross_lock(uVar2);
    iVar1 = yaffs_get_symlink_alias(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x120));
    yaffs_gross_unlock(uVar2);
    if (iVar1 == 0) {
      return -0xc;
    }
    param_3[1] = iVar1;
    *param_3 = 0xc04aa6e9;
  }
  return iVar1;
}
