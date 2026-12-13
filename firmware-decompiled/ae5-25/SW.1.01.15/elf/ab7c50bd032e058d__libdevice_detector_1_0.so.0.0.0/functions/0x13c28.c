// 功能：析构 DeviceDetector 对象。
// 名称：~DeviceDetector
// 地址：0x13c28
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013bd4) */
/* WARNING: Removing unreachable block (ram,0x00013bcc) */
/* WARNING: Removing unreachable block (ram,0x00013bc0) */
/* accessory::DeviceDetector::~DeviceDetector() */

DeviceDetector * __thiscall accessory::DeviceDetector::~DeviceDetector(DeviceDetector *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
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
  return this;
}
