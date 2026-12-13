// 功能：析构 BnFilePlayerCallback 对象。
// 名称：~BnFilePlayerCallback
// 地址：0x1a628
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback() */

void __thiscall
spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback(BnFilePlayerCallback *this)

{
  ~BnFilePlayerCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
