// 功能：析构 NetworkDetector 对象。
// 名称：~NetworkDetector
// 地址：0x16b18
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016a86) */
/* WARNING: Removing unreachable block (ram,0x00016a8c) */
/* service_utils::NetworkDetector::~NetworkDetector() */

NetworkDetector * __thiscall service_utils::NetworkDetector::~NetworkDetector(NetworkDetector *this)

{
  undefined1 auStack_28 [24];

  *(undefined4 *)this = 0x29ebc;
  *(undefined4 *)(this + 0x60) = 0x29ee0;
  FUN_00016658(auStack_28,"NetworkDetector","NetworkDetector","~NetworkDetector",1);
  stop(this);
  NetlinkDetectorRelease(*(undefined4 *)(this + 0x58));
  FUN_00016754(auStack_28);
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::NetworkDetectorListener>>>
                   *)(this + 0x44));
  android::
  SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
                   *)(this + 0x30));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x18));
  android::SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>> *)(this + 4));
  android::RefBase::~RefBase((RefBase *)(this + 0x60));
  return this;
}
