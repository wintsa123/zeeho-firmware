// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1bbd4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001bb80) */
/* WARNING: Removing unreachable block (ram,0x0001bb6c) */
/* WARNING: Removing unreachable block (ram,0x0001bb66) */
/* WARNING: Removing unreachable block (ram,0x0001bb76) */
/* WARNING: Removing unreachable block (ram,0x0001bb8a) */
/* android::BpInterface<videoin::IVideoInCallback>::~BpInterface() */

BpInterface<videoin::IVideoInCallback> * __thiscall
android::BpInterface<videoin::IVideoInCallback>::~BpInterface
          (BpInterface<videoin::IVideoInCallback> *this)

{
  *(undefined4 *)this = 0x2fdec;
  *(undefined4 *)(this + 0x14) = 0x2fe40;
  *(undefined4 *)(this + 4) = 0x2fe10;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  videoin::IVideoInCallback::~IVideoInCallback((IVideoInCallback *)this);
  return this;
}
