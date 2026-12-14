// 功能：读取 file->f_owner 的属主 pid 并转换为调用者 pid 命名空间中的编号（pid_vnr），失败返回 0；用于 F_GETOWN。
// 名称：f_getown
// 地址：0xc049d2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int f_getown(int param_1)

{
  int iVar1;

  iVar1 = pid_vnr(*(undefined4 *)(param_1 + 0x38));
  if (*(int *)(param_1 + 0x3c) == 1) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
