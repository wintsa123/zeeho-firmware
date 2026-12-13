// 功能：析构 FilePlayerCallback 对象。
// 名称：~FilePlayerCallback
// 地址：0x1a6d8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::FilePlayerCallback::~FilePlayerCallback() */

void __thiscall spfileplayer::FilePlayerCallback::~FilePlayerCallback(FilePlayerCallback *this)

{
  ~FilePlayerCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
