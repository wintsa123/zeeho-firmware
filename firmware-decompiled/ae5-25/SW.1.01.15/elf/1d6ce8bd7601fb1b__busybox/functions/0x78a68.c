// 功能：功能未能确认；函数体调用了 FUN_00078238、FUN_0007800c。
// 名称：FUN_00078a68
// 地址：0x78a68
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00078a68(int param_1)

{
  if (DAT_000d9a98 << 0x18 < 0) {
    FUN_00078238(param_1 + *(int *)(*(int *)(DAT_000d9a80[0xe] + *DAT_000d9a80 * 4) + -4));
  }
  else {
    *DAT_000d9a80 = param_1 + *DAT_000d9a80;
  }
  FUN_0007800c();
  FUN_0007829c();
  FUN_00078564();
  return;
}
