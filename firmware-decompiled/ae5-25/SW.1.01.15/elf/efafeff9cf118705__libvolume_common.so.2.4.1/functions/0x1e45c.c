// 功能：析构 IVolumeManagerNotifier 对象。
// 名称：~IVolumeManagerNotifier
// 地址：0x1e45c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::IVolumeManagerNotifier::~IVolumeManagerNotifier() */

void __thiscall
volume::IVolumeManagerNotifier::~IVolumeManagerNotifier(IVolumeManagerNotifier *this)

{
  ~IVolumeManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
