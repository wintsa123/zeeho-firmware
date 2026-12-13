// 功能：析构 IFilePlayerCallback 对象。
// 名称：~IFilePlayerCallback
// 地址：0x241e4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000240d6) */
/* WARNING: Removing unreachable block (ram,0x000240dc) */
/* spfileplayer::IFilePlayerCallback::~IFilePlayerCallback() */

IFilePlayerCallback * __thiscall
spfileplayer::IFilePlayerCallback::~IFilePlayerCallback(IFilePlayerCallback *this)

{
  *(undefined4 *)this = 0x42180;
  *(undefined4 *)(this + 4) = 0x421c4;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
