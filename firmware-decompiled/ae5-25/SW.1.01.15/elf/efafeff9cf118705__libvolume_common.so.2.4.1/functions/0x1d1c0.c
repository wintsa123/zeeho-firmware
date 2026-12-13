// 功能：析构 VolumeManagerNotifierDeathRecipient 对象。
// 名称：~VolumeManagerNotifierDeathRecipient
// 地址：0x1d1c0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient() */

VolumeManagerNotifierDeathRecipient * __thiscall
volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient
          (VolumeManagerNotifierDeathRecipient *this)

{
  ~VolumeManagerNotifierDeathRecipient(this);
  operator_delete(this,0x14);
  return this;
}
