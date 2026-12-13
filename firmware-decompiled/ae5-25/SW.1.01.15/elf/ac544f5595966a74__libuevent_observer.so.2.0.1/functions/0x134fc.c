// 功能：析构 UeventObserver 对象。
// 名称：~UeventObserver
// 地址：0x134fc
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000134e8) */
/* WARNING: Removing unreachable block (ram,0x000134e0) */
/* WARNING: Removing unreachable block (ram,0x000134d2) */
/* service_utils::UeventObserver::~UeventObserver() */

UeventObserver * __thiscall service_utils::UeventObserver::~UeventObserver(UeventObserver *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  android::VectorImpl::clear();
  android::sp<service_utils::EventLooper>::operator=
            ((sp<service_utils::EventLooper> *)(this + 0x1c),(EventLooper *)0x0);
  android::Looper::removeFd(*(int *)(this + 0x20));
  close(*(int *)(this + 0x24));
  if (*(void **)(this + 0x20) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<service_utils::UeventObserverNotifier>>>
                   *)(this + 0x28));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0x20));
  android::sp<service_utils::EventLooper>::~sp((sp<service_utils::EventLooper> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
