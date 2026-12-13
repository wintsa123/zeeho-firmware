// 功能：功能未能确认；可见对 usleep、__android_log_print 的调用。
// 名称：waitReady
// 地址：0x11900
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::waitReady() */

undefined4 service_utils::MessageQueue::waitReady(void)

{
  int in_r0;
  int iVar1;

  iVar1 = 0x1f5;
  while( true ) {
    if (*(int *)(in_r0 + 0xc) != 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    usleep(1000);
  }
  __android_log_print(6,"MessageQueue",
                      "message queue is not ready in expect time, why? system hal?, wait=%d",0);
  return 0;
}
