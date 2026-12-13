// 功能：析构 SPDeviceManagerImpl 对象。
// 名称：~SPDeviceManagerImpl
// 地址：0x14c0c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014bf0) */
/* WARNING: Removing unreachable block (ram,0x00014bf8) */
/* sp_device::SPDeviceManagerImpl::~SPDeviceManagerImpl() */

SPDeviceManagerImpl * __thiscall
sp_device::SPDeviceManagerImpl::~SPDeviceManagerImpl(SPDeviceManagerImpl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x30)) = in_r1[1];
  android::sp<device::DeviceManager>::operator=
            ((sp<device::DeviceManager> *)(this + 4),(DeviceManager *)0x0);
  android::sp<sp_device::SPDeviceManagerCallbackWapper>::~sp
            ((sp<sp_device::SPDeviceManagerCallbackWapper> *)(this + 0xc));
  android::sp<device::DeviceManager>::~sp((sp<device::DeviceManager> *)(this + 4));
  return this;
}
