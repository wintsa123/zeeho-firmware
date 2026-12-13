// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_retry_strategy_new_standard
// 地址：0x46d650
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_retry_strategy_new_standard(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0x1a4);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("config",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0x1a5);
  }
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x40d), 3 < uVar2))
  {
    (**(code **)*local_14)(local_14,4,0x40d,"static: creating new standard retry strategy");
  }
  local_18 = (int *)aws_mem_calloc(param_1,1,0x38);
  if (local_18 == (int *)0x0) {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x40d), 1 < uVar2)) {
      (**(code **)*local_2c)
                (local_2c,2,0x40d,"static: allocation of new standard retry strategy failed");
    }
  }
  else {
    FUN_0046c8de(local_18 + 2,1);
    local_50 = *param_2;
    local_4c = param_2[1];
    uStack_48 = param_2[2];
    uStack_44 = param_2[3];
    local_40 = param_2[4];
    uStack_3c = param_2[5];
    uStack_38 = param_2[6];
    uStack_34 = param_2[7];
    local_30 = param_2[8];
    if (param_2[1] == 0) {
      local_4c = 3;
    }
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x40d), 3 < uVar2)) {
      (**(code **)*local_1c)
                (local_1c,4,0x40d,
                 "id=%p: creating backing exponential backoff strategy with max_retries of %zu",
                 local_18,local_4c);
    }
    iVar3 = aws_retry_strategy_new_exponential_backoff(param_1,&local_50);
    local_18[4] = iVar3;
    if (local_18[4] == 0) {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x40d), piVar1 = local_18, 1 < uVar2)) {
        pcVar5 = *(code **)*local_28;
        uVar4 = aws_last_error();
        uVar4 = aws_error_debug_str(uVar4);
        (*pcVar5)(local_28,2,0x40d,
                  "id=%p: allocation of new exponential backoff retry strategy failed: %s",piVar1,
                  uVar4);
      }
    }
    else {
      iVar3 = aws_hash_table_init(local_18 + 6,param_1,0x10,0x46c917,0x46c8fb,0,0x46c933);
      if (iVar3 == 0) {
        if (param_2[9] == 0) {
          iVar3 = 500;
        }
        else {
          iVar3 = param_2[9];
        }
        local_18[5] = iVar3;
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x40d), 4 < uVar2)) {
          (**(code **)*local_20)
                    (local_20,5,0x40d,"id=%p: maximum bucket capacity set to %zu",local_18,
                     local_18[5]);
        }
        iVar3 = aws_mutex_init(local_18 + 7);
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("!aws_mutex_init(&standard_strategy->synced_data.lock) && \"mutex init failed\""
                           ,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                           ,0x1e2);
        }
        *local_18 = param_1;
        local_18[1] = (int)&PTR_FUN_0046c9b4_1_00674db4;
        local_18[3] = (int)local_18;
        return local_18;
      }
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x40d), piVar1 = local_18, 1 < uVar2)) {
        pcVar5 = *(code **)*local_24;
        uVar4 = aws_last_error();
        uVar4 = aws_error_debug_str(uVar4);
        (*pcVar5)(local_24,2,0x40d,"id=%p: token bucket table creation failed: %s",piVar1,uVar4);
      }
    }
    if (local_18[4] != 0) {
      aws_retry_strategy_release(local_18[4]);
    }
    aws_mem_release(param_1,local_18);
  }
  return (int *)0x0;
}
