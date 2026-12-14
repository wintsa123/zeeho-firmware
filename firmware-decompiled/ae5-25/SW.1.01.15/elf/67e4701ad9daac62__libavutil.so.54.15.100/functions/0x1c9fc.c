// 功能：实现 av_set_cpu_flags_mask：设置、写入或发送数据；调用 av_get_cpu_flags，操作全局量 DAT_0005c3d0、DAT_0005c3cc。
// 名称：av_set_cpu_flags_mask
// 地址：0x1c9fc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_set_cpu_flags_mask(uint param_1)

{
  uint uVar1;

  DAT_0005c3d0 = 0;
  uVar1 = av_get_cpu_flags();
  DAT_0005c3cc = uVar1 & param_1;
  DAT_0005c3d0 = 1;
  return;
}
