// 功能：功能未能确认；可见对 aws_logger_get、aws_mutex_lock 的调用。
// 名称：FUN_0045e97c
// 地址：0x45e97c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045e97c(int param_1,int param_2,code *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined1 auStack_e8 [40];
  undefined4 local_c0;
  undefined1 auStack_bc [20];
  undefined1 auStack_a8 [84];
  int local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined4 *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  undefined8 local_28;
  int *local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x406), 4 < uVar1))
  {
    (**(code **)*local_20)
              (local_20,5,0x406,"id=%p: Host resolution requested for %s",param_1,param_2 + 8);
  }
  local_28 = FUN_0045d2bc(param_1);
  local_2c = *(undefined4 **)(param_1 + 4);
  aws_mutex_lock(local_2c + 1);
  local_54 = 0;
  aws_hash_table_find(local_2c + 8,param_2,&local_54);
  local_18 = 0;
  if ((local_54 != 0) && (local_18 = *(int *)(local_54 + 4), local_18 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("host_entry != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x53e);
  }
  if (local_18 == 0) {
    local_50 = (int *)aws_logger_get();
    if ((local_50 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_50 + 4))(local_50,0x406), 4 < uVar1)) {
      (**(code **)*local_50)
                (local_50,5,0x406,
                 "id=%p: No cached entries found for %s starting new resolver thread.",param_1,
                 param_2 + 8);
    }
    local_14 = FUN_0045e614(param_1,param_2,param_3,param_4,local_28,param_5);
    aws_mutex_unlock(local_2c + 1);
  }
  else {
    aws_mutex_lock(local_18 + 0x38);
    aws_mutex_unlock(local_2c + 1);
    *(undefined8 *)(local_18 + 0xb8) = local_28;
    *(undefined4 *)(local_18 + 0xb0) = 0;
    local_30 = aws_lru_cache_use_lru_element(*(undefined4 *)(local_18 + 0x90));
    if (local_30 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = local_30;
    }
    local_38 = aws_lru_cache_use_lru_element(*(undefined4 *)(local_18 + 0x94));
    if (local_38 == 0) {
      local_3c = 0;
    }
    else {
      local_3c = local_38;
    }
    memset(auStack_a8,0,0x50);
    FUN_0045b5c4(auStack_bc,auStack_a8,2,0x28);
    if ((local_34 == 0) && (local_3c == 0)) {
      local_40 = (undefined4 *)aws_mem_acquire(*local_2c,0x10);
      if (local_40 == (undefined4 *)0x0) {
        local_14 = 0xffffffff;
      }
      else {
        local_40[1] = param_5;
        *local_40 = param_3;
        FUN_0045c37c(local_18 + 0xa0,local_40 + 2);
        aws_condition_variable_notify_all(local_18 + 0x58);
      }
      aws_mutex_unlock(local_18 + 0x38);
    }
    else {
      local_44 = (int *)aws_logger_get();
      if ((local_44 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_44 + 4))(local_44,0x406), 4 < uVar1)) {
        (**(code **)*local_44)
                  (local_44,5,0x406,"id=%p: cached entries found for %s returning to caller.",
                   param_1,param_2 + 8);
      }
      if (local_34 != 0) {
        aws_host_address_copy(local_34,auStack_e8);
        FUN_0045b820(auStack_bc,auStack_e8);
        local_48 = (int *)aws_logger_get();
        if ((local_48 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_48 + 4))(local_48,0x406), 5 < uVar1)) {
          (**(code **)*local_48)
                    (local_48,6,0x406,"id=%p: vending address %s for host %s to caller",param_1,
                     *(int *)(local_34 + 8) + 8,*(int *)(local_18 + 0x14) + 8);
        }
      }
      if (local_3c != 0) {
        aws_host_address_copy(local_3c,auStack_e8);
        FUN_0045b820(auStack_bc,auStack_e8);
        local_4c = (int *)aws_logger_get();
        if ((local_4c != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_4c + 4))(local_4c,0x406), 5 < uVar1)) {
          (**(code **)*local_4c)
                    (local_4c,6,0x406,"id=%p: vending address %s for host %s to caller",param_1,
                     *(int *)(local_3c + 8) + 8,*(int *)(local_18 + 0x14) + 8);
        }
      }
      aws_mutex_unlock(local_18 + 0x38);
      (*param_3)(param_1,param_2,0,auStack_bc,param_5);
      local_1c = 0;
      while (uVar1 = FUN_0045bc6c(auStack_bc), local_1c < uVar1) {
        local_c0 = 0;
        FUN_0045bd34(auStack_bc,&local_c0,local_1c);
        aws_host_address_clean_up(local_c0);
        local_1c = local_1c + 1;
      }
      FUN_0045b7a6(auStack_bc);
    }
  }
  return local_14;
}
