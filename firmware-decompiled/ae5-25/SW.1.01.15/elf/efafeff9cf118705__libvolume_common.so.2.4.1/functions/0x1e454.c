// 功能：析构 IVolumeManagerNotifier 对象。
// 名称：~IVolumeManagerNotifier
// 地址：0x1e454
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e346) */
/* WARNING: Removing unreachable block (ram,0x0001e34c) */
/* volume::IVolumeManagerNotifier::~IVolumeManagerNotifier() */

IVolumeManagerNotifier * __thiscall
volume::IVolumeManagerNotifier::~IVolumeManagerNotifier(IVolumeManagerNotifier *this)

{
  *(undefined4 *)this = 0x339d4;
  *(undefined4 *)(this + 4) = 0x33a0c;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
