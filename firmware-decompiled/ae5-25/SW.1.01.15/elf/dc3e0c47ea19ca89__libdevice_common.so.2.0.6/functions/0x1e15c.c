// 功能：析构 DeviceManagerNotifierDeathRecipient 对象。
// 名称：~DeviceManagerNotifierDeathRecipient
// 地址：0x1e15c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e148) */
/* WARNING: Removing unreachable block (ram,0x0001e136) */
/* WARNING: Removing unreachable block (ram,0x0001e13e) */
/* WARNING: Removing unreachable block (ram,0x0001e12a) */
/* device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient() */

DeviceManagerNotifierDeathRecipient * __thiscall
device::DeviceManagerNotifierDeathRecipient::~DeviceManagerNotifierDeathRecipient
          (DeviceManagerNotifierDeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::sp<device::BnDeviceManager>::~sp((sp<device::BnDeviceManager> *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
