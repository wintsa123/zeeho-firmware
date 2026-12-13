// 功能：DeviceDetector：添加 Notifier。
// 名称：addNotifier
// 地址：0x13cb8
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::DeviceDetector::addNotifier(android::sp<accessory::DeviceDetectorNotifier> const&,
   android::String8 const&) */

void __thiscall
accessory::DeviceDetector::addNotifier(DeviceDetector *this,sp *param_1,String8 *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *local_2c;
  char *local_28;
  sp<accessory::DeviceDetectorNotifier> asStack_24 [8];

  local_2c = (pthread_mutex_t *)(this + 0x40);
  pthread_mutex_lock(local_2c);
  local_28 = *(char **)param_1;
  android::sp<accessory::DeviceDetectorNotifier>::sp(asStack_24,param_1);
  android::SortedVectorImpl::add(this + 4);
  android::sp<accessory::DeviceDetectorNotifier>::~sp(asStack_24);
  local_28 = *(char **)param_1;
  android::String8::String8((String8 *)asStack_24,param_2);
  android::SortedVectorImpl::add(this + 0x18);
  android::String8::~String8((String8 *)asStack_24);
  iVar3 = *(int *)(this + 0x34);
  __android_log_print(3,"DeviceDetector","mDevices.size[%zd] ",iVar3);
  iVar2 = 0;
  do {
    if (iVar2 == iVar3) {
LAB_00013d70:
      android::Mutex::Autolock::~Autolock((Autolock *)&local_2c);
      return;
    }
    android::String8::String8((String8 *)&local_28,(String8 *)(*(int *)(this + 0x30) + iVar2 * 4));
    pcVar1 = strstr(local_28,*(char **)param_2);
    if (pcVar1 != (char *)0x0) {
      (**(code **)**(undefined4 **)param_1)(*(undefined4 **)param_1,(String8 *)&local_28);
      android::String8::~String8((String8 *)&local_28);
      goto LAB_00013d70;
    }
    iVar2 = iVar2 + 1;
    android::String8::~String8((String8 *)&local_28);
  } while( true );
}
