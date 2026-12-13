// 功能：析构 VolumeManagerDeathNotifier 对象。
// 名称：~VolumeManagerDeathNotifier
// 地址：0x12be4
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerDeathNotifier::~VolumeManagerDeathNotifier() */

VolumeManagerDeathNotifier * __thiscall
volume::VolumeManagerDeathNotifier::~VolumeManagerDeathNotifier(VolumeManagerDeathNotifier *this)

{
  ~VolumeManagerDeathNotifier(this);
  operator_delete(this,0xc);
  return this;
}
