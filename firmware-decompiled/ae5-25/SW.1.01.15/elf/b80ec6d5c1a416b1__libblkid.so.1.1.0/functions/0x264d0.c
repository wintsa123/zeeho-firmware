// 功能：将调用转交给 blkid_probe_filter_superblocks_usage，不传入参数。
// 名称：blkid_probe_filter_usage
// 地址：0x264d0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_probe_filter_usage(void)

{
  blkid_probe_filter_superblocks_usage();
  return;
}
