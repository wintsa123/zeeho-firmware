// 功能：功能未能确认；可见对 prctl、AccWorkQueue::dequeueWork 的调用。
// 名称：run
// 地址：0x121d8
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccWorkQueueThread::run() */

void __thiscall service_utils::AccWorkQueueThread::run(AccWorkQueueThread *this)

{
  int *local_14 [2];

  prctl(0xf,"AccWorkQueue",0,0,0);
  while( true ) {
    if (*(char *)(*(int *)(this + 0x10) + 0x5c) != '\0') {
      return;
    }
    AccWorkQueue::dequeueWork();
    if ((local_14[0] == (int *)0x0) || (*(char *)(*(int *)(this + 0x10) + 0x5c) != '\0')) break;
    (**(code **)(*local_14[0] + 8))();
    AccThread::yield();
    android::sp<service_utils::AccWorkItem>::~sp((sp<service_utils::AccWorkItem> *)local_14);
  }
  android::sp<service_utils::AccWorkItem>::~sp((sp<service_utils::AccWorkItem> *)local_14);
  return;
}
