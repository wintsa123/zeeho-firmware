// 功能：通过过程链接表转发对 video::ClientDecoder::initCheck 的调用。
// 名称：initCheck
// 地址：0x122d4
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

void video::ClientDecoder::initCheck(void)

{
  initCheck();
  return;
}
