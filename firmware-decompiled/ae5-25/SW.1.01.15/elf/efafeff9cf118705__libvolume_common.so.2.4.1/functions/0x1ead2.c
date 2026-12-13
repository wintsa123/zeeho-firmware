// 功能：析构 BpVolumeManagerNotifier 对象。
// 名称：~BpVolumeManagerNotifier
// 地址：0x1ead2
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier() */

BpVolumeManagerNotifier * __thiscall
volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier(BpVolumeManagerNotifier *this)

{
  ~BpVolumeManagerNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
