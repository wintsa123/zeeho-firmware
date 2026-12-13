// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1e59c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e548) */
/* WARNING: Removing unreachable block (ram,0x0001e534) */
/* WARNING: Removing unreachable block (ram,0x0001e52e) */
/* WARNING: Removing unreachable block (ram,0x0001e53e) */
/* WARNING: Removing unreachable block (ram,0x0001e552) */
/* android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface() */

BnInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface
          (BnInterface<volume::IVolumeManagerNotifier> *this)

{
  *(undefined4 *)this = 0x33478;
  *(undefined4 *)(this + 0x10) = 0x33504;
  *(undefined4 *)(this + 4) = 0x334a4;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  volume::IVolumeManagerNotifier::~IVolumeManagerNotifier((IVolumeManagerNotifier *)this);
  return this;
}
