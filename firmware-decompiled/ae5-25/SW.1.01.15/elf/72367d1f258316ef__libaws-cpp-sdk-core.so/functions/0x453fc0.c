// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：FUN_00453fc0
// 地址：0x453fc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00453fc0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (*(int *)(param_2 + 0x10) != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("channel->channel_state == AWS_CHANNEL_SHUT_DOWN",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x38b);
  }
  while (cVar1 = FUN_00451f24(param_2 + 0xd4), cVar1 != '\x01') {
    iVar4 = FUN_0045235c(param_2 + 0xd4);
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x408,"id=%p: during shutdown, canceling task %p",param_2,iVar4 + -0x34);
    }
    aws_event_loop_cancel_task(*(undefined4 *)(param_2 + 4),iVar4 + -0x34);
  }
  aws_mutex_lock(param_2 + 0xe8);
  iVar4 = FUN_00451f24(param_2 + 0x104);
  aws_mutex_unlock(param_2 + 0xe8);
  if (iVar4 == 0) {
    aws_event_loop_cancel_task(*(undefined4 *)(param_2 + 4),param_2 + 0x118);
  }
  cVar1 = FUN_00451f24(param_2 + 0xd4);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&channel->channel_thread_tasks.list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x3a3);
  }
  cVar1 = FUN_00451f24(param_2 + 0x104);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&channel->cross_thread_tasks.list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x3a4);
  }
  (**(code **)(param_2 + 0x50))
            (param_2,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x54));
  return;
}
