// 功能：DeviceDetector：移除 Notifier。
// 名称：removeNotifier
// 地址：0x13d8c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::DeviceDetector::removeNotifier(android::sp<accessory::DeviceDetectorNotifier> const&)
    */

void accessory::DeviceDetector::removeNotifier(sp *param_1)

{
  undefined4 *in_r1;
  pthread_mutex_t *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_24 = (pthread_mutex_t *)(param_1 + 0x40);
  pthread_mutex_lock(local_24);
  local_20 = *in_r1;
  local_1c = 0;
  android::SortedVectorImpl::remove(param_1 + 4);
  android::sp<accessory::DeviceDetectorNotifier>::~sp
            ((sp<accessory::DeviceDetectorNotifier> *)&local_1c);
  local_20 = *in_r1;
  android::String8::String8((String8 *)&local_1c);
  android::SortedVectorImpl::remove(param_1 + 0x18);
  android::String8::~String8((String8 *)&local_1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}
