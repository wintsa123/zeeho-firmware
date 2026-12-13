// 功能：析构 BnDeviceManager 对象。
// 名称：~BnDeviceManager
// 地址：0x1f088
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f02e) */
/* WARNING: Removing unreachable block (ram,0x0001f01c) */
/* WARNING: Removing unreachable block (ram,0x0001f014) */
/* WARNING: Removing unreachable block (ram,0x0001f026) */
/* WARNING: Removing unreachable block (ram,0x0001f008) */
/* device::BnDeviceManager::~BnDeviceManager() */

BnDeviceManager * __thiscall device::BnDeviceManager::~BnDeviceManager(BnDeviceManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<device::DeviceManagerImplItf>::~sp((sp<device::DeviceManagerImplItf> *)(this + 0x54));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
                   *)(this + 0x40));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>
                   *)(this + 0x2c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x14));
  android::sp<device::DeviceManagerNotifierProxy>::~sp
            ((sp<device::DeviceManagerNotifierProxy> *)(this + 0x10));
  android::BnInterface<device::IDeviceManager>::~BnInterface
            ((BnInterface<device::IDeviceManager> *)this);
  return this;
}
