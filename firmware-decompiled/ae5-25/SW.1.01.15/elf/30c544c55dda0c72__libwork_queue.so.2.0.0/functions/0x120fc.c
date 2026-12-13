// 功能：功能未能确认；可见对 sp、AccSemaphore::up 的调用。
// 名称：queueWork
// 地址：0x120fc
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccWorkQueue::queueWork(android::sp<service_utils::AccWorkItem> const&) */

void __thiscall service_utils::AccWorkQueue::queueWork(AccWorkQueue *this,sp *param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  if (*(sp<service_utils::AccWorkItem> **)(this + 0x18) ==
      (sp<service_utils::AccWorkItem> *)(*(int *)(this + 0x20) + -4)) {
    std::
    deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
    ::_M_push_back_aux<android::sp<service_utils::AccWorkItem>const&>
              ((deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
                *)this,param_1);
  }
  else {
    android::sp<service_utils::AccWorkItem>::sp
              (*(sp<service_utils::AccWorkItem> **)(this + 0x18),param_1);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 4;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  AccSemaphore::up((AccSemaphore *)(this + 0x28));
  return;
}
