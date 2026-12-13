// 功能：构造 SPDeviceManagerCallbackWapper 对象。
// 名称：SPDeviceManagerCallbackWapper
// 地址：0x14ff4
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerCallbackWapper::SPDeviceManagerCallbackWapper() */

SPDeviceManagerCallbackWapper * __thiscall
sp_device::SPDeviceManagerCallbackWapper::SPDeviceManagerCallbackWapper
          (SPDeviceManagerCallbackWapper *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined4 *)this = 0x26e90;
  *(undefined4 *)(this + 0x20) = 0x26ec0;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
