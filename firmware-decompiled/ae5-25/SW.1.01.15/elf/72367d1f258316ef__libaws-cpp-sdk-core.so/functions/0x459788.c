// 功能：功能未能确认；可见对 aws_mutex_lock、aws_fatal_assert 的调用。
// 名称：FUN_00459788
// 地址：0x459788
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00459788(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 local_14;

  local_14 = 0x412;
  if (param_3 == 0) {
    local_14 = 0;
  }
  iVar1 = aws_mutex_lock(param_2 + 0x70);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_lock(&backoff_retry_token->thread_data.mutex) && \"Retry token mutex acquisition failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x4c);
  }
  pcVar4 = *(code **)(param_2 + 0x8c);
  pcVar5 = *(code **)(param_2 + 0x90);
  uVar6 = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  iVar1 = aws_mutex_unlock(param_2 + 0x70);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_unlock(&backoff_retry_token->thread_data.mutex) && \"Retry token mutex release failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/exponential_backoff_retry_strategy.c"
                     ,0x54);
  }
  aws_retry_token_acquire(param_2);
  if (pcVar4 == (code *)0x0) {
    if (pcVar5 != (code *)0x0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40c), 4 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,5,0x40c,"id=%p: Invoking retry_ready for token %p",
                   *(undefined4 *)(param_2 + 4),param_2);
      }
      (*pcVar5)(param_2,local_14,uVar6);
      aws_retry_token_release(param_2);
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40c), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x40c,"id=%p: Vending retry_token %p",*(undefined4 *)(param_2 + 4),param_2
                );
    }
    (*pcVar4)(*(undefined4 *)(param_2 + 4),local_14,param_2,uVar6);
  }
  aws_retry_token_release(param_2);
  return;
}
