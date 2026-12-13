// 功能：析构 VideoIn 对象。
// 名称：~VideoIn
// 地址：0x1d776
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to videoin::VideoIn::~VideoIn() */

void __thiscall videoin::VideoIn::~VideoIn(VideoIn *this)

{
  ~VideoIn(this + *(int *)(*(int *)this + -0xc));
  return;
}
