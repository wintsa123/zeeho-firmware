// 功能：构造 SPDeviceManagerImpl 对象。
// 名称：SPDeviceManagerImpl
// 地址：0x14cd0
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014ca8) */
/* WARNING: Removing unreachable block (ram,0x00014c46) */
/* sp_device::SPDeviceManagerImpl::SPDeviceManagerImpl() */

SPDeviceManagerImpl * __thiscall
sp_device::SPDeviceManagerImpl::SPDeviceManagerImpl(SPDeviceManagerImpl *this)

{
  DeviceManager *this_00;

  *(undefined ***)this = &PTR_RegisterCallback_00026d30;
  *(undefined ***)this = &PTR_RegisterCallback_00026d30;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this_00 = operator_new(0x10);
  device::DeviceManager::DeviceManager(this_00);
  android::sp<device::DeviceManager>::operator=((sp<device::DeviceManager> *)(this + 4),this_00);
  if (*(int *)(this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mManager.get()","SPDeviceManagerImpl.cpp",0x9d,
                  "sp_device::SPDeviceManagerImpl::SPDeviceManagerImpl()");
  }
  *(undefined4 *)(this + 8) = 0;
  return this;
}
