// 功能：功能未能确认；可见将 1 写入 DAT_0005c3d0 的操作。
// 名称：av_get_cpu_flags
// 地址：0x1c9e4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_cpu_flags(void)

{
  if (DAT_0005c3d0 == 0) {
    DAT_0005c3d0 = 1;
    return DAT_0005c3cc;
  }
  return DAT_0005c3cc;
}
