// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1e42a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface() */

BpInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface
          (BpInterface<volume::IVolumeManagerNotifier> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
