// 功能：析构 BpFilePlayerCallback 对象。
// 名称：~BpFilePlayerCallback
// 地址：0x24478
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024422) */
/* WARNING: Removing unreachable block (ram,0x0002441c) */
/* WARNING: Removing unreachable block (ram,0x0002442c) */
/* BpFilePlayerCallback::~BpFilePlayerCallback() */

BpFilePlayerCallback * __thiscall
BpFilePlayerCallback::~BpFilePlayerCallback(BpFilePlayerCallback *this)

{
  *(undefined4 *)this = 0x41de8;
  *(undefined4 *)(this + 0x14) = 0x41e4c;
  *(undefined4 *)(this + 4) = 0x41e1c;
  android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface
            ((BpInterface<spfileplayer::IFilePlayerCallback> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
