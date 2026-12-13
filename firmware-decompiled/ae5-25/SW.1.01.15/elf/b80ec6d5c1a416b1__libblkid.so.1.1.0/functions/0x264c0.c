// 功能：将调用转交给 blkid_probe_set_superblocks_flags，不传入参数。
// 名称：blkid_probe_set_request
// 地址：0x264c0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_probe_set_request(void)

{
  blkid_probe_set_superblocks_flags();
  return;
}
