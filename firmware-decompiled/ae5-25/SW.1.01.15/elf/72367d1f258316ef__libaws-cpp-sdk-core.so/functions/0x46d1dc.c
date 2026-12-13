// 功能：功能未能确认；可见对 aws_mutex_lock、aws_fatal_assert 的调用。
// 名称：FUN_0046d1dc
// 地址：0x46d1dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046d1dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int local_14;

  if (param_2 == 3) {
    uVar1 = FUN_0046c8a4(0x42e);
  }
  else {
    iVar7 = *(int *)(param_1 + 0xc);
    iVar2 = aws_mutex_lock(*(int *)(iVar7 + 0x10) + 0x18);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("!aws_mutex_lock(&impl->strategy_bucket->synced_data.partition_lock) && \"mutex lock failed\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                       ,0x138);
    }
    iVar2 = *(int *)(*(int *)(iVar7 + 0x10) + 0x14);
    if (iVar2 == 0) {
      iVar2 = aws_mutex_unlock(*(int *)(iVar7 + 0x10) + 0x18);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!aws_mutex_unlock(&impl->strategy_bucket->synced_data.partition_lock) && \"mutex unlock failed\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                         ,0x13b);
      }
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x40d), 3 < uVar4)) {
        (**(code **)*piVar3)
                  (piVar3,4,0x40d,
                   "token_id=%p: requested to schedule retry but the bucket capacity is empty. Rejecting retry request."
                   ,param_1);
      }
      uVar1 = FUN_0046c8a4(0x42e);
    }
    else {
      if (param_2 == 0) {
        local_14 = FUN_0046c8be(iVar2,10);
      }
      else {
        local_14 = FUN_0046c8be(iVar2,5);
      }
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x40d), 4 < uVar4)) {
        (**(code **)*piVar3)
                  (piVar3,5,0x40d,
                   "token_id=%p: reducing retry capacity by %zu from %zu and scheduling retry.",
                   param_1,local_14,iVar2);
      }
      *(undefined4 *)(iVar7 + 0x24) = param_4;
      *(undefined4 *)(iVar7 + 0x1c) = param_3;
      uVar1 = *(undefined4 *)(iVar7 + 0x20);
      *(int *)(iVar7 + 0x20) = local_14;
      *(int *)(*(int *)(iVar7 + 0x10) + 0x14) = *(int *)(*(int *)(iVar7 + 0x10) + 0x14) - local_14;
      iVar2 = aws_mutex_unlock(*(int *)(iVar7 + 0x10) + 0x18);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!aws_mutex_unlock(&impl->strategy_bucket->synced_data.partition_lock) && \"mutex unlock failed\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                         ,0x158);
      }
      aws_retry_token_acquire(iVar7);
      iVar2 = aws_retry_strategy_schedule_retry
                        (*(undefined4 *)(iVar7 + 0x14),param_2,
                         s_standard_retry_strategy_on_retry_ready,param_1);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        aws_retry_token_release(iVar7);
        piVar3 = (int *)aws_logger_get();
        if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x40d), 1 < uVar4))
        {
          pcVar8 = *(code **)*piVar3;
          uVar5 = aws_last_error();
          uVar5 = aws_error_debug_str(uVar5);
          (*pcVar8)(piVar3,2,0x40d,"token_id=%p: error occurred while scheduling retry: %s.",param_1
                    ,uVar5);
        }
        iVar2 = aws_mutex_lock(*(int *)(iVar7 + 0x10) + 0x18);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("!aws_mutex_lock(&impl->strategy_bucket->synced_data.partition_lock) && \"mutex lock failed\""
                           ,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                           ,0x166);
        }
        *(undefined4 *)(iVar7 + 0x20) = uVar1;
        uVar4 = *(int *)(*(int *)(iVar7 + 0x10) + 0x14) + local_14;
        uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 0x14);
        if (uVar6 <= uVar4) {
          uVar4 = uVar6;
        }
        *(uint *)(*(int *)(iVar7 + 0x10) + 0x14) = uVar4;
        iVar2 = aws_mutex_unlock(*(int *)(iVar7 + 0x10) + 0x18);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("!aws_mutex_unlock(&impl->strategy_bucket->synced_data.partition_lock) && \"mutex unlock failed\""
                           ,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                           ,0x16c);
        }
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}
