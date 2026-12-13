// 功能：析构 BnVolumeManagerNotifier 对象。
// 名称：~BnVolumeManagerNotifier
// 地址：0x1ea1a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier() */

BnVolumeManagerNotifier * __thiscall
volume::BnVolumeManagerNotifier::~BnVolumeManagerNotifier(BnVolumeManagerNotifier *this)

{
  ~BnVolumeManagerNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
