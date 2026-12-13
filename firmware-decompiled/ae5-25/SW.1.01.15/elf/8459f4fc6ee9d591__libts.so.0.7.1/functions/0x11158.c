// 功能：功能未能确认；可见将 1 写入 DAT_000224ac 的操作。
// 名称：ts_libversion
// 地址：0x11158
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

undefined * ts_libversion(void)

{
  if (DAT_000224ac == 0) {
    DAT_000224ac = 1;
    DAT_000220a0 = DAT_000220a0 | 0x701;
  }
  return &DAT_0002209c;
}
