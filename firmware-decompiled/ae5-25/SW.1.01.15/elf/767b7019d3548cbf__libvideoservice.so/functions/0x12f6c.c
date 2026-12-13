// 功能：析构 ServerDecoder 对象。
// 名称：~ServerDecoder
// 地址：0x12f6c
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerDecoder::~ServerDecoder() */

ServerDecoder * __thiscall video::ServerDecoder::~ServerDecoder(ServerDecoder *this)

{
  ~ServerDecoder(this);
  operator_delete(this,0x1c);
  return this;
}
