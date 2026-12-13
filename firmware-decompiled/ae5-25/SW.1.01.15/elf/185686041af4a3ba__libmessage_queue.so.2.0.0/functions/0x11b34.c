// 功能：功能未能确认；可见对 android::Looper::prepare、android::RefBase::incStrong 的调用。
// 名称：readyToRun
// 地址：0x11b34
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::readyToRun() */

undefined4 service_utils::MessageQueue::readyToRun(void)

{
  int in_r0;
  void *in_r1;
  void *local_1c [2];

  local_1c[0] = in_r1;
  android::Looper::prepare((int)local_1c);
  if (local_1c[0] != (void *)0x0) {
    android::RefBase::incStrong(local_1c[0]);
  }
  if (*(void **)(in_r0 + 0xc) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(in_r0 + 0xc));
  }
  *(void **)(in_r0 + 0xc) = local_1c[0];
  android::sp<android::Looper>::~sp((sp<android::Looper> *)local_1c);
  return 0;
}
