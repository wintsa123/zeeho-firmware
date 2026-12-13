// 功能：功能未能确认；可见对 android::Thread::requestExitAndWait、android::RefBase::decStrong 的调用。
// 名称：stop
// 地址：0x1179c
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::stop() */

void __thiscall service_utils::MessageQueue::stop(MessageQueue *this)

{
  android::Thread::requestExitAndWait();
  if (*(void **)(this + 0xc) != (void *)0x0) {
    android::RefBase::decStrong(*(void **)(this + 0xc));
  }
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
