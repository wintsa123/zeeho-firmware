// 功能：析构 ClientDecoder 对象。
// 名称：~ClientDecoder
// 地址：0x125b0
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::~ClientDecoder() */

ClientDecoder * __thiscall video::ClientDecoder::~ClientDecoder(ClientDecoder *this)

{
  ~ClientDecoder(this);
  operator_delete(this,0x14);
  return this;
}
