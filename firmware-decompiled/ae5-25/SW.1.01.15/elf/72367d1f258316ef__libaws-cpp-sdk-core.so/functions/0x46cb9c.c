// 功能：功能未能确认；可见对 aws_logger_get、aws_mem_calloc 的调用。
// 名称：FUN_0046cb9c
// 地址：0x46cb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0046cb9c(undefined4 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint *local_58;
  undefined4 *local_54;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 *local_28;
  int *local_24;
  uint *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  char local_11;

  local_1c = (undefined4 *)param_1[3];
  local_11 = '\0';
  if ((param_2 == (uint *)0x0) || (*param_2 == 0)) {
    local_20 = (uint *)&DAT_00674dac;
  }
  else {
    local_20 = param_2;
  }
  local_60 = param_4;
  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x40d), 4 < uVar2))
  {
    (**(code **)*local_24)
              (local_24,5,0x40d,"id=%p: attempting to acquire retry token for partition_id %.*s",
               local_54,*local_20 & ~((int)*local_20 >> 0x1f),local_20[1]);
  }
  local_28 = (undefined4 *)aws_mem_calloc(*local_54,1,0x28);
  if (local_28 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  local_28[9] = local_60;
  local_28[6] = local_5c;
  iVar3 = aws_mutex_lock(local_1c + 7);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_lock(&standard_strategy->synced_data.lock) && \"Lock acquisition failed.\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0x9e);
  }
  aws_hash_table_find(local_1c + 6,local_20,&local_4c);
  if (local_4c == 0) {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x40d), 4 < uVar2)) {
      (**(code **)*local_30)
                (local_30,5,0x40d,
                 "id=%p: bucket for partition_id %.*s does not exist, attempting to create one",
                 local_54,*local_20 & ~((int)*local_20 >> 0x1f),local_20[1]);
    }
    local_18 = (undefined4 *)aws_mem_calloc(*local_1c,1,0x34);
    if (local_18 == (undefined4 *)0x0) {
      local_40 = (int *)aws_logger_get();
      if ((local_40 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x40d), 1 < uVar2)) {
        pcVar5 = *(code **)*local_40;
        uVar4 = aws_last_error();
        uVar4 = aws_error_debug_str(uVar4);
        (*pcVar5)(local_40,2,0x40d,"id=%p: error when allocating bucket %s",local_54,uVar4);
      }
      goto LAB_0046d074;
    }
    local_11 = '\x01';
    *local_18 = *local_1c;
    if (*local_20 == 0) {
      uVar4 = s_empty_string;
    }
    else {
      uVar4 = aws_string_new_from_cursor(*local_1c,local_58);
    }
    puVar1 = local_18;
    local_18[2] = uVar4;
    if (local_18[2] == 0) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x40d), 1 < uVar2)) {
        pcVar5 = *(code **)*local_3c;
        uVar4 = aws_last_error();
        uVar4 = aws_error_debug_str(uVar4);
        (*pcVar5)(local_3c,2,0x40d,"id=%p: error when allocating partition_id %s",local_54,uVar4);
      }
      goto LAB_0046d074;
    }
    aws_byte_cursor_from_string(&local_68,local_18[2]);
    puVar1[3] = local_68;
    puVar1[4] = uStack_64;
    iVar3 = aws_mutex_init(local_18 + 6);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("!aws_mutex_init(&bucket_ptr->synced_data.partition_lock) && \"mutex init failed!\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                       ,0xc1);
    }
    local_18[1] = local_54;
    local_18[5] = local_1c[5];
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x40d), 4 < uVar2)) {
      (**(code **)*local_34)
                (local_34,5,0x40d,"id=%p: bucket %p for partition_id %.*s created",local_54,local_18
                 ,*local_20 & ~((int)*local_20 >> 0x1f),local_20[1]);
    }
    iVar3 = aws_hash_table_put(local_1c + 6,local_18 + 3,local_18,0);
    if (iVar3 != 0) {
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x40d), 1 < uVar2)) {
        pcVar5 = *(code **)*local_38;
        uVar4 = aws_last_error();
        uVar4 = aws_error_debug_str(uVar4);
        (*pcVar5)(local_38,2,0x40d,"id=%p: error when putting bucket to token_bucket table %s",
                  local_54,uVar4);
      }
      goto LAB_0046d074;
    }
    local_11 = '\0';
  }
  else {
    local_18 = *(undefined4 **)(local_4c + 4);
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x40d), 4 < uVar2)) {
      (**(code **)*local_2c)
                (local_2c,5,0x40d,"id=%p: bucket %p for partition_id %.*s found",local_54,local_18,
                 *local_20 & ~((int)*local_20 >> 0x1f),local_20[1]);
    }
  }
  iVar3 = aws_mutex_unlock(local_1c + 7);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_unlock(&standard_strategy->synced_data.lock) && \"Mutex unlock failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0xde);
  }
  local_28[4] = local_18;
  local_28[1] = local_54;
  FUN_0046c8de(local_28 + 2,1);
  aws_retry_strategy_acquire(local_54);
  *local_28 = *local_54;
  local_28[3] = local_28;
  local_28[8] = 1;
  local_44 = (int *)aws_logger_get();
  if ((local_44 != (int *)0x0) && (uVar2 = (**(code **)(*local_44 + 4))(local_44,0x40d), 5 < uVar2))
  {
    (**(code **)*local_44)
              (local_44,6,0x40d,"id=%p: allocated token %p for partition_id %.*s",local_54,local_28,
               *local_20 & ~((int)*local_20 >> 0x1f),local_20[1]);
  }
  iVar3 = aws_retry_strategy_acquire_retry_token
                    (local_1c[4],local_20,0x46ca31,local_28,param_5,param_6);
  if (iVar3 == 0) {
    return 0;
  }
  local_48 = (int *)aws_logger_get();
  if ((local_48 != (int *)0x0) && (uVar2 = (**(code **)(*local_48 + 4))(local_48,0x40d), 1 < uVar2))
  {
    pcVar5 = *(code **)*local_48;
    uVar6 = local_1c[4];
    uVar4 = aws_last_error();
    uVar4 = aws_error_debug_str(uVar4);
    (*pcVar5)(local_48,2,0x40d,
              "id=%p: error when acquiring retry token from backing retry strategy %p: %s",local_54,
              uVar6,uVar4);
  }
  iVar3 = aws_mutex_lock(local_1c + 7);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_lock(&standard_strategy->synced_data.lock) && \"Mutex lock failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0x104);
  }
  aws_hash_table_remove(local_1c + 6,local_18 + 3,0,0);
  local_11 = '\0';
LAB_0046d074:
  iVar3 = aws_mutex_unlock(local_1c + 7);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mutex_unlock(&standard_strategy->synced_data.lock) && \"Mutex unlock failed\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/standard_retry_strategy.c"
                     ,0x109);
  }
  if (local_11 != '\0') {
    FUN_0046c932(local_18);
  }
  aws_retry_token_release(local_28);
  return 0xffffffff;
}
