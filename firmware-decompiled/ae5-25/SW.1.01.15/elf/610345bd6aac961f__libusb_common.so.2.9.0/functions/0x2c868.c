// 功能：析构 BnUsbManager 对象。
// 名称：~BnUsbManager
// 地址：0x2c868
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002c80c) */
/* WARNING: Removing unreachable block (ram,0x0002c7f8) */
/* WARNING: Removing unreachable block (ram,0x0002c7f0) */
/* WARNING: Removing unreachable block (ram,0x0002c804) */
/* WARNING: Removing unreachable block (ram,0x0002c7e4) */
/* usb::BnUsbManager::~BnUsbManager() */

BnUsbManager * __thiscall usb::BnUsbManager::~BnUsbManager(BnUsbManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<usb::UsbManagerImplItf>::~sp((sp<usb::UsbManagerImplItf> *)(this + 0x80));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierDeathRecipient>>>
                   *)(this + 0x6c));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierWapper>>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbHostNotifierWapper>>>
                 *)(this + 0x58));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierDeathRecipient>>>
                   *)(this + 0x44));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierWapper>>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierWapper>>>
                 *)(this + 0x30));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x18));
  android::sp<usb::UsbHostNotifierProxy>::~sp((sp<usb::UsbHostNotifierProxy> *)(this + 0x14));
  android::sp<usb::UsbManagerNotifierProxy>::~sp((sp<usb::UsbManagerNotifierProxy> *)(this + 0x10));
  android::BnInterface<usb::IUsbManager>::~BnInterface((BnInterface<usb::IUsbManager> *)this);
  return this;
}
