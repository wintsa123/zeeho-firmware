// 功能：析构 VolumeManagerNotifierDeathRecipient 对象。
// 名称：~VolumeManagerNotifierDeathRecipient
// 地址：0x1d1d4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to
   volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient() */

void __thiscall
volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient
          (VolumeManagerNotifierDeathRecipient *this)

{
  ~VolumeManagerNotifierDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
