// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2a3d8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<usb::UsbManagerNotifierWapper> > >::~SortedVector() */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierWapper>>> *
__thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierWapper>>>::
~SortedVector(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<usb::UsbManagerNotifierWapper>>>
              *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
