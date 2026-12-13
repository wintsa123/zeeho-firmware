// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1e414
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface() */

void __thiscall
android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface
          (BpInterface<volume::IVolumeManagerNotifier> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
