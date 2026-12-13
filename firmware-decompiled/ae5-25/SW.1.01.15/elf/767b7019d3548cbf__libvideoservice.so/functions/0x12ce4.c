// 功能：通过过程链接表转发对 video::ServerDecoder::~ServerDecoder 的调用。
// 名称：~ServerDecoder
// 地址：0x12ce4
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

void __thiscall video::ServerDecoder::~ServerDecoder(ServerDecoder *this)

{
  ~ServerDecoder(this);
  return;
}
