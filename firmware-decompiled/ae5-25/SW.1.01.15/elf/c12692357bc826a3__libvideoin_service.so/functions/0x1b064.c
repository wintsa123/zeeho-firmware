// 功能：析构 IVideoIn 对象。
// 名称：~IVideoIn
// 地址：0x1b064
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ae2a) */
/* WARNING: Removing unreachable block (ram,0x0001ae30) */
/* videoin::IVideoIn::~IVideoIn() */

IVideoIn * __thiscall videoin::IVideoIn::~IVideoIn(IVideoIn *this)

{
  *(undefined4 *)this = 0x2fa94;
  *(undefined4 *)(this + 4) = 0x2fb3c;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
