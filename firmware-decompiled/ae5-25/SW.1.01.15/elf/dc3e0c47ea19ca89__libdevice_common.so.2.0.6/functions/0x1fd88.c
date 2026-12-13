// 功能：构造 DeviceManagerNotifierProxy 对象。
// 名称：DeviceManagerNotifierProxy
// 地址：0x1fd88
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManagerNotifierProxy::DeviceManagerNotifierProxy() */

DeviceManagerNotifierProxy * __thiscall
device::DeviceManagerNotifierProxy::DeviceManagerNotifierProxy(DeviceManagerNotifierProxy *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x30));
  *(undefined4 *)this = 0x33c48;
  *(undefined4 *)(this + 0x30) = 0x33c84;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_00033b98;
  return this;
}
