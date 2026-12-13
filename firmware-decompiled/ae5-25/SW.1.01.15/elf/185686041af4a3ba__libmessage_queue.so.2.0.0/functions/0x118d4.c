// 功能：MessageQueue：移除 Message。
// 名称：removeMessage
// 地址：0x118d4
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::removeMessage(android::sp<android::MessageHandler> const&, unsigned
   int) */

void service_utils::MessageQueue::removeMessage(sp *param_1,uint param_2)

{
  if (*(sp **)(param_1 + 0xc) == (sp *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x47,
                  "void service_utils::MessageQueue::removeMessage(const android::sp<android::MessageHandler>&, uintptr_t)"
                 );
  }
  android::Looper::removeMessages(*(sp **)(param_1 + 0xc),param_2);
  return;
}
