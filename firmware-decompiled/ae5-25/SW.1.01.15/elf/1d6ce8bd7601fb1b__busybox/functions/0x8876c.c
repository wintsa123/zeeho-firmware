// 功能：功能未能确认；可见将 0 写入 DAT_000d9a3c 的操作。
// 名称：FUN_0008876c
// 地址：0x8876c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008876c(int param_1)

{
  DAT_000d9a38 = param_1 + -1;
  DAT_000d9a3c = 0;
  return;
}
