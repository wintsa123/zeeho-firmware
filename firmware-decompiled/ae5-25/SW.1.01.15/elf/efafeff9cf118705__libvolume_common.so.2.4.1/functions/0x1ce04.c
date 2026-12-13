// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x1ce04
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManager>::BnInterface() */

BnInterface<volume::IVolumeManager> * __thiscall
android::BnInterface<volume::IVolumeManager>::BnInterface(BnInterface<volume::IVolumeManager> *this)

{
  volume::IVolumeManager::IVolumeManager((IVolumeManager *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x32838;
  *(undefined4 *)(this + 0x10) = 0x328d8;
  *(undefined4 *)(this + 4) = 0x32878;
  return this;
}
