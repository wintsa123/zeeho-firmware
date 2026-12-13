// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1cd82
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<volume::IVolumeManager>::~BpInterface() */

void __thiscall
android::BpInterface<volume::IVolumeManager>::~BpInterface
          (BpInterface<volume::IVolumeManager> *this)

{
  ~BpInterface(this + -4);
  return;
}
