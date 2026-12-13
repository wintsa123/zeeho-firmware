// 功能：析构 VideoDecoder 对象。
// 名称：~VideoDecoder
// 地址：0x14c18
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::~VideoDecoder() */

VideoDecoder * __thiscall video::VideoDecoder::~VideoDecoder(VideoDecoder *this)

{
  ~VideoDecoder(this);
  operator_delete(this,0x14);
  return this;
}
