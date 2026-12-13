// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a504
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a4e8) */
/* WARNING: Removing unreachable block (ram,0x0002a4d6) */
/* WARNING: Removing unreachable block (ram,0x0002a4ce) */
/* WARNING: Removing unreachable block (ram,0x0002a4e0) */
/* WARNING: Removing unreachable block (ram,0x0002a4f0) */
/* android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface() */

BpInterface<spdiscplayer::IDiscPlayerCallback> * __thiscall
android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback((IDiscPlayerCallback *)this);
  return this;
}
