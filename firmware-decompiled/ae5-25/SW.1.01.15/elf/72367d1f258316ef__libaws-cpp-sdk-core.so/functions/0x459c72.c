// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_current_clock_time 的调用。
// 名称：FUN_00459c72
// 地址：0x459c72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00459c72(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong local_48;
  int *local_3c;
  int *local_38;
  int *local_34;
  undefined8 local_30;
  uint local_28;
  int *local_24;
  int local_20;
  char local_19;
  undefined8 local_18;

  local_20 = *(int *)(param_1 + 0xc);
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x40c), 4 < uVar1))
  {
    (**(code **)*local_24)
              (local_24,5,0x40c,"id=%p: Attempting retry on token %p with error type %d",
               *(undefined4 *)(local_20 + 4),param_1,param_2);
  }
  local_18 = 0;
  if (param_2 != 3) {
    local_28 = FUN_0045931a(local_20 + 0x10);
    if (*(uint *)(local_20 + 0x18) <= local_28) {
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x40c), 2 < uVar1)) {
        (**(code **)*local_38)
                  (local_38,3,0x40c,
                   "id=%p: token %p has exhausted allowed retries. Retry count %zu max retries %zu",
                   *(undefined4 *)(local_20 + 4),param_1,*(undefined4 *)(local_20 + 0x18),local_28);
      }
      uVar2 = FUN_00459300(0x42d);
      return uVar2;
    }
    local_30 = (*(code *)(&PTR_FUN_00459bce_1_00673f9c)[*(int *)(local_20 + 0x30)])(local_20);
    local_48 = 0;
    aws_event_loop_current_clock_time(*(undefined4 *)(local_20 + 0x34),&local_48);
    local_18 = local_30 + local_48;
    FUN_004593a4(local_20 + 0x14,(undefined4)local_30);
    FUN_00459334(local_20 + 0x10,1);
    local_34 = (int *)aws_logger_get();
    if (local_34 != (int *)0x0) {
      uVar1 = (**(code **)(*local_34 + 4))(local_34,0x40c);
      if (4 < uVar1) {
        (**(code **)*local_34)
                  (local_34,5,0x40c,"id=%p: Computed backoff value of %lluns on token %p",
                   *(undefined4 *)(local_20 + 4));
      }
    }
  }
  local_19 = '\0';
  iVar3 = aws_mutex_lock(local_20 + 0x70);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_lock(&backoff_retry_token->thread_data.mutex) && \"Retry token mutex acquisition failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x109);
  }
  if (*(int *)(local_20 + 0x94) == 0) {
    *(undefined4 *)(local_20 + 0x90) = param_3;
    *(undefined4 *)(local_20 + 0x94) = param_4;
    aws_retry_token_acquire(param_1);
    aws_task_init(local_20 + 0x48,0x459789,local_20,"aws_exponential_backoff_retry_task");
  }
  else {
    local_19 = '\x01';
  }
  iVar3 = aws_mutex_unlock(local_20 + 0x70);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_unlock(&backoff_retry_token->thread_data.mutex) && \"Retry token mutex release failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x119);
  }
  if (local_19 == '\0') {
    aws_event_loop_schedule_task_future
              (*(undefined4 *)(local_20 + 0x34),local_20 + 0x48,(undefined4)local_18,local_18._4_4_)
    ;
    uVar2 = 0;
  }
  else {
    local_3c = (int *)aws_logger_get();
    if (local_3c != (int *)0x0) {
      uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x40c);
      if (1 < uVar1) {
        (**(code **)*local_3c)
                  (local_3c,2,0x40c,"id=%p: retry token %p is already scheduled.",
                   *(undefined4 *)(local_20 + 4),param_1);
      }
    }
    uVar2 = FUN_00459300(0x26);
  }
  return uVar2;
}
