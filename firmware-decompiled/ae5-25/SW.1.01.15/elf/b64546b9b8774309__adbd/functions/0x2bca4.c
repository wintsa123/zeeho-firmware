// 功能：功能未能确认；可见将 1 写入 DAT_000e4c7c 的操作。
// 名称：FUN_0002bca4
// 地址：0x2bca4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002bca4(int param_1)

{
  if ((DAT_000e4c7c == 0) && (0x37c < param_1)) {
    DAT_000e4c7c = 1;
  }
  return;
}
