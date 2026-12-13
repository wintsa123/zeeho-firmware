// 功能：析构 VolumeManagerNotifierProxy 对象。
// 名称：~VolumeManagerNotifierProxy
// 地址：0x1edfe
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy() */

void __thiscall
volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy(VolumeManagerNotifierProxy *this)

{
  ~VolumeManagerNotifierProxy(this + *(int *)(*(int *)this + -0x1c));
  return;
}
