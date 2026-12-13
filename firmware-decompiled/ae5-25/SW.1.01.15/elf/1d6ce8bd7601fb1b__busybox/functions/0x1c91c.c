// 功能：功能未能确认；可见将 0 写入 DAT_000d9a68 的操作。
// 名称：FUN_0001c91c
// 地址：0x1c91c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c91c(void)

{
  FUN_0008603c(DAT_000d9a68);
  FUN_0008603c(DAT_000d9a6c);
  DAT_000d9a68 = 0;
  DAT_000d9a6c = 0;
  return;
}
