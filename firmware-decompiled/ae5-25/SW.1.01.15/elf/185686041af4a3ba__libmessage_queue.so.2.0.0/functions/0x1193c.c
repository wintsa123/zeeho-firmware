// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 service_utils::MessageQueue::start、usleep、__android_log_print，使用字符串 "MessageQueue"，根据条件分支处理，包含循环遍历。
// 名称：start
// 地址：0x1193c
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::MessageQueue::start() */

undefined4 service_utils::MessageQueue::start(void)

{
  int *in_r0;
  undefined4 in_r3;
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  (**(code **)(*(int *)((int)in_r0 + *(int *)(*in_r0 + -0xc)) + 8))
            (*(int *)(*in_r0 + -0xc) + (int)in_r0,in_r0[1],0);
  iVar1 = 0x1f5;
  while( true ) {
    if (in_r0[3] != 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) break;
    usleep(1000);
  }
  __android_log_print(6,"MessageQueue",
                      "message queue is not ready in expect time, why? system hal?, wait=%d",0,in_r3
                      ,unaff_r4,unaff_r5,unaff_lr);
  return 0;
}
