// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1e5ba
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface() */

BnInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface
          (BnInterface<volume::IVolumeManagerNotifier> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
