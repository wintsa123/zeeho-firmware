// 功能：析构 IVideoIn 对象。
// 名称：~IVideoIn
// 地址：0x1b092
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to videoin::IVideoIn::~IVideoIn() */

void __thiscall videoin::IVideoIn::~IVideoIn(IVideoIn *this)

{
  ~IVideoIn(this + *(int *)(*(int *)this + -0xc));
  return;
}
