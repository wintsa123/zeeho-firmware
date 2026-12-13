// 功能：功能未能确认；检查 DAT_000d9a98 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_00078a28
// 地址：0x78a28
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00078a28(int param_1)

{
  int iVar1;

  if ((DAT_000d9a98 & 0x80) == 0) {
    param_1 = *DAT_000d9a80 - param_1;
    iVar1 = 0;
    if (-1 < param_1) {
      iVar1 = param_1;
    }
    *DAT_000d9a80 = iVar1;
  }
  else {
    FUN_00078238(*(int *)(*(int *)(DAT_000d9a80[0xe] + *DAT_000d9a80 * 4) + -4) - param_1);
  }
  FUN_0007800c();
  FUN_00078564();
  return;
}
