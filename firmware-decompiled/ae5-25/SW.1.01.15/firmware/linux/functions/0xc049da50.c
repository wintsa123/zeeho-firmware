// 功能：vfs_ioctl：根据 file->f_op 选择 unlocked_ioctl 或 compat_ioctl 回调执行具体 ioctl，无对应回调返回 -ENOTTY。
// 名称：vfs_ioctl
// 地址：0xc049da50
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_ioctl(int param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 0x24);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(), iVar1 == -0x203)) {
    return -0x19;
  }
  return iVar1;
}
