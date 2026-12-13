// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a50c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a4b8) */
/* WARNING: Removing unreachable block (ram,0x0002a4a4) */
/* WARNING: Removing unreachable block (ram,0x0002a49e) */
/* WARNING: Removing unreachable block (ram,0x0002a4ae) */
/* WARNING: Removing unreachable block (ram,0x0002a4c2) */
/* android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface() */

BpInterface<spdiscplayer::IDiscPlayerCallback> * __thiscall
android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  *(undefined4 *)this = 0x4d958;
  *(undefined4 *)(this + 0x14) = 0x4d9c0;
  *(undefined4 *)(this + 4) = 0x4d990;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback((IDiscPlayerCallback *)this);
  return this;
}
