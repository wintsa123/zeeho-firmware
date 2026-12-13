// 功能：功能未能确认；可见将 1 写入 DAT_0006a008 的操作。
// 名称：avutil_version
// 地址：0x3d2b0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 avutil_version(void)

{
  if (DAT_0006a008 == 0) {
    DAT_0006a008 = 1;
  }
  return 0x360f64;
}
