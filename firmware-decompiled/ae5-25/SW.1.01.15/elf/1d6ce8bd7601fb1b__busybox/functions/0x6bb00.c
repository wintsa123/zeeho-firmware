// 功能：功能未能确认；可见将 1 写入 DAT_000d9254 的操作。
// 名称：FUN_0006bb00
// 地址：0x6bb00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006bb00(void)

{
  if (DAT_000d9254 == 0) {
    DAT_000d9254 = 1;
    FUN_0009ea28(0x3c);
    return;
  }
  return;
}
