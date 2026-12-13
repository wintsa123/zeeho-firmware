// 功能：析构 BpFilePlayerCallback 对象。
// 名称：~BpFilePlayerCallback
// 地址：0x244b0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpFilePlayerCallback::~BpFilePlayerCallback() */

void __thiscall BpFilePlayerCallback::~BpFilePlayerCallback(BpFilePlayerCallback *this)

{
  ~BpFilePlayerCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
