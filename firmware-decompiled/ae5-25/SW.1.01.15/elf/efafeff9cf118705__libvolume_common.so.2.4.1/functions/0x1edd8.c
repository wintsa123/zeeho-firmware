// 功能：析构 VolumeManagerNotifierProxy 对象。
// 名称：~VolumeManagerNotifierProxy
// 地址：0x1edd8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy() */

VolumeManagerNotifierProxy * __thiscall
volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy(VolumeManagerNotifierProxy *this)

{
  ~VolumeManagerNotifierProxy(this);
  operator_delete(this,0x38);
  return this;
}
