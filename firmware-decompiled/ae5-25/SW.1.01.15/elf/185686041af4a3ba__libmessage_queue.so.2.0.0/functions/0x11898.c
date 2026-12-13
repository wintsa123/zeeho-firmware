// 功能：MessageQueue：发送 MessageDelayed。
// 名称：sendMessageDelayed
// 地址：0x11898
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::sendMessageDelayed(android::sp<android::MessageHandler> const&,
   unsigned int, long long) */

void service_utils::MessageQueue::sendMessageDelayed(sp *param_1,uint param_2,longlong param_3)

{
  sp *in_stack_00000000;
  Message *in_stack_00000004;

  if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mLooper.get()","MessageQueue.cpp",0x41,
                  "void service_utils::MessageQueue::sendMessageDelayed(const android::sp<android::MessageHandler>&, uintptr_t, nsecs_t)"
                 );
  }
  android::Looper::sendMessageDelayed
            (CONCAT44(param_2,*(int *)(param_1 + 0xc)),in_stack_00000000,in_stack_00000004);
  return;
}
