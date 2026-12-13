// 功能：通过过程链接表转发对 video::ClientDecoder::ClientDecoder 的调用。
// 名称：ClientDecoder
// 地址：0x12190
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

void __thiscall
video::ClientDecoder::ClientDecoder(ClientDecoder *this,char *param_1,MediaParam_s *param_2)

{
  ClientDecoder(this,param_1,param_2);
  return;
}
