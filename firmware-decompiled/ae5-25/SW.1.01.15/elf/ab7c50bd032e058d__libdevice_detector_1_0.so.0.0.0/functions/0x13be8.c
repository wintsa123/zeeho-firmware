// 功能：析构 DeviceDetector 对象。
// 名称：~DeviceDetector
// 地址：0x13be8
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013b84) */
/* WARNING: Removing unreachable block (ram,0x00013b8a) */
/* accessory::DeviceDetector::~DeviceDetector() */

DeviceDetector * __thiscall accessory::DeviceDetector::~DeviceDetector(DeviceDetector *this)

{
  *(undefined4 *)this = 0x26e9c;
  *(undefined4 *)(this + 0x5c) = 0x26ec0;
  TransferDetectorStop(*(undefined4 *)(this + 0x58));
  TransferDetectorDelete(*(undefined4 *)(this + 0x58));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x40));
  android::SortedVector<android::String8>::~SortedVector
            ((SortedVector<android::String8> *)(this + 0x2c));
  android::SortedVector<android::key_value_pair_t<unsigned_int,android::String8>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<unsigned_int,android::String8>> *)(this + 0x18)
            );
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::DeviceDetectorNotifier>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::DeviceDetectorNotifier>>>
                   *)(this + 4));
  android::RefBase::~RefBase((RefBase *)(this + 0x5c));
  return this;
}
