// 功能：构造 VolumeManagerDeathNotifier 对象。
// 名称：VolumeManagerDeathNotifier
// 地址：0x12aa8
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerDeathNotifier::VolumeManagerDeathNotifier() */

VolumeManagerDeathNotifier * __thiscall
volume::VolumeManagerDeathNotifier::VolumeManagerDeathNotifier(VolumeManagerDeathNotifier *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x23d94;
  *(undefined4 *)(this + 4) = 0x23dbc;
  return this;
}
