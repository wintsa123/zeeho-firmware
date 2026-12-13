// 功能：析构 VideoIn 对象。
// 名称：~VideoIn
// 地址：0x1d762
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::~VideoIn() */

VideoIn * __thiscall videoin::VideoIn::~VideoIn(VideoIn *this)

{
  ~VideoIn(this);
  operator_delete(this,0x28);
  return this;
}
