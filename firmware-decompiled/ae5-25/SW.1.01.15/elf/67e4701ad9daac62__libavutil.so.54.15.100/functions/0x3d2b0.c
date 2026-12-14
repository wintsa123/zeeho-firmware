// 功能：实现 avutil_version：处理相关业务逻辑；操作全局量 DAT_0006a008，根据条件分支处理，使用常量 0x360f64，返回处理结果。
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
