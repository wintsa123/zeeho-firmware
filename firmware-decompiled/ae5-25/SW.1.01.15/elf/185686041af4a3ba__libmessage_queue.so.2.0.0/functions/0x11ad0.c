// 功能：析构 MessageQueue 对象。
// 名称：~MessageQueue
// 地址：0x11ad0
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011a36) */
/* WARNING: Removing unreachable block (ram,0x00011a3e) */
/* WARNING: Removing unreachable block (ram,0x00011a4a) */
/* service_utils::MessageQueue::~MessageQueue() */

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x22e7c;
  *(undefined4 *)(this + 0x18) = 0x22eac;
  *(undefined4 *)(this + 0x7c) = 0x22ee0;
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 8) = 0;
  free(*(void **)(this + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0xc));
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)(this + 8));
  android::Thread::~Thread((Thread *)(this + 0x18));
  android::RefBase::~RefBase((RefBase *)(this + 0x7c));
  return this;
}
