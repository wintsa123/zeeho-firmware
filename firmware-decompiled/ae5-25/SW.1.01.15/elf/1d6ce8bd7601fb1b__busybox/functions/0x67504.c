// 功能：功能未能确认；可见将 0 写入 DAT_000d947c 的操作。
// 名称：FUN_00067504
// 地址：0x67504
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00067504(void)

{
  if (DAT_000d947c != 0) {
    FUN_000674dc();
    FUN_0009735a(10);
    FUN_0008603c(DAT_000d947c);
    DAT_000d947c = 0;
  }
  return;
}
