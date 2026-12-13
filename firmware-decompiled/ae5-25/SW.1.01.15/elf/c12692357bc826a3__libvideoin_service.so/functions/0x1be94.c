// 功能：析构 BpVideoInCallback 对象。
// 名称：~BpVideoInCallback
// 地址：0x1be94
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001be3e) */
/* WARNING: Removing unreachable block (ram,0x0001be38) */
/* WARNING: Removing unreachable block (ram,0x0001be48) */
/* BpVideoInCallback::~BpVideoInCallback() */

BpVideoInCallback * __thiscall BpVideoInCallback::~BpVideoInCallback(BpVideoInCallback *this)

{
  *(undefined4 *)this = 0x30004;
  *(undefined4 *)(this + 0x14) = 0x30058;
  *(undefined4 *)(this + 4) = 0x30028;
  android::BpInterface<videoin::IVideoInCallback>::~BpInterface
            ((BpInterface<videoin::IVideoInCallback> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
