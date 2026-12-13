// 功能：功能未能确认；可见对 aws_logger_get、aws_fatal_assert 的调用。
// 名称：FUN_004608e2
// 地址：0x4608e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004608e2(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  epoll_event eStack_30;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;

  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x401), 5 < uVar1))
  {
    (**(code **)*local_14)
              (local_14,6,0x401,"id=%p: un-subscribing from events on fd %d",param_1,*param_2);
  }
  local_18 = *(int *)(param_1 + 0x28);
  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("handle->additional_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/linux/epoll_event_loop.c"
                     ,0x1c9);
  }
  local_1c = param_2[1];
  iVar2 = epoll_ctl(*(int *)(local_18 + 0xe4),2,*param_2,&eStack_30);
  if (iVar2 == 0) {
    *(undefined1 *)(local_1c + 0x38) = 0;
    aws_task_init(local_1c + 0x10,0x4608c5,local_1c,"epoll_event_loop_unsubscribe_cleanup");
    FUN_0046069c(param_1,local_1c + 0x10);
    param_2[1] = 0;
    uVar3 = 0;
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x401), 1 < uVar1)) {
      (**(code **)*local_20)
                (local_20,2,0x401,"id=%p: failed to un-subscribe from events on fd %d",param_1,
                 *param_2);
    }
    uVar3 = FUN_0045f260(0x2e);
  }
  return uVar3;
}
