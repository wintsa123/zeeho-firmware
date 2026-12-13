// 功能：构造 MessageQueue 对象。
// 名称：MessageQueue
// 地址：0x1198c
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::MessageQueue(android::sp<android::MessageHandler> const&, int, char
   const*) */

MessageQueue * __thiscall
service_utils::MessageQueue::MessageQueue(MessageQueue *this,sp *param_1,int param_2,char *param_3)

{
  char *pcVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x7c));
  android::Thread::Thread((Thread *)(this + 0x18),true);
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)this = 0x22e7c;
  *(undefined4 *)(this + 0x18) = 0x22eac;
  *(undefined4 *)(this + 0x7c) = 0x22ee0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_0001176e(this + 8,*(undefined4 *)param_1);
  pcVar1 = strdup(param_3);
  *(char **)(this + 4) = pcVar1;
  return this;
}
