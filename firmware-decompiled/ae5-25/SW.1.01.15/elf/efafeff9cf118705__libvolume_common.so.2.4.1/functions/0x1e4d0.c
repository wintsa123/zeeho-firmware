// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x1e4d0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManagerNotifier>::BnInterface() */

BnInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BnInterface<volume::IVolumeManagerNotifier>::BnInterface
          (BnInterface<volume::IVolumeManagerNotifier> *this)

{
  volume::IVolumeManagerNotifier::IVolumeManagerNotifier((IVolumeManagerNotifier *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x33478;
  *(undefined4 *)(this + 0x10) = 0x33504;
  *(undefined4 *)(this + 4) = 0x334a4;
  return this;
}
