// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：FUN_0045d9ce
// 地址：0x45d9ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045d9ce(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_60 [44];
  int local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("host_entry",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x307);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("address_list",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x308);
  }
  local_14 = 0;
  while (uVar2 = FUN_0045bc6c(param_2), local_14 < uVar2) {
    local_34 = 0;
    FUN_0045bd34(param_2,&local_34,local_14);
    local_18 = FUN_0045d904(param_1,*(undefined4 *)(local_34 + 8),*(undefined4 *)(local_34 + 0xc));
    if (local_18 == 0) {
      local_18 = aws_mem_calloc(*param_1,1,0x30);
      aws_host_address_move(local_34,local_18);
      *(undefined4 *)(local_18 + 0x10) = param_3;
      *(undefined4 *)(local_18 + 0x14) = param_4;
      *(undefined4 **)(local_18 + 0x28) = param_1;
      if (*(int *)(local_18 + 0xc) == 1) {
        local_1c = param_1[0x24];
      }
      else {
        local_1c = param_1[0x25];
      }
      iVar1 = aws_cache_put(local_1c,*(undefined4 *)(local_18 + 8),local_18);
      if (iVar1 == 0) {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x406), 4 < uVar2)) {
          (**(code **)*local_20)
                    (local_20,5,0x406,"static: new address resolved %s for host %s caching",
                     *(int *)(local_18 + 8) + 8,param_1[5] + 8);
        }
        iVar1 = aws_host_address_copy(local_18,auStack_60);
        if (iVar1 == 0) {
          iVar1 = FUN_0045b820(param_1 + 0x31,auStack_60);
          if (iVar1 != 0) {
            aws_host_address_clean_up(auStack_60);
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x406), 1 < uVar2)) {
              (**(code **)*local_24)
                        (local_24,2,0x406,
                         "static: could not push address to new-address list for host \'%s\' in s_update_address_cache."
                         ,param_1[5] + 8);
            }
          }
        }
        else {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x406), 1 < uVar2)) {
            (**(code **)*local_28)
                      (local_28,2,0x406,
                       "static: could not copy address for new-address list for host \'%s\' in s_update_address_cache."
                       ,param_1[5] + 8);
          }
        }
      }
      else {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x406), 1 < uVar2)) {
          (**(code **)*local_2c)
                    (local_2c,2,0x406,
                     "static: could not add new address to host entry cache for host \'%s\' in s_update_address_cache."
                     ,param_1[5] + 8);
        }
      }
    }
    else {
      *(undefined4 *)(local_18 + 0x10) = param_3;
      *(undefined4 *)(local_18 + 0x14) = param_4;
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x406), 5 < uVar2)) {
        (**(code **)*local_30)
                  (local_30,6,0x406,"static: updating expiry for %s for host %s to %llu",
                   *(int *)(local_18 + 8) + 8,param_1[5] + 8,param_3,param_4);
      }
    }
    local_14 = local_14 + 1;
  }
  return;
}
