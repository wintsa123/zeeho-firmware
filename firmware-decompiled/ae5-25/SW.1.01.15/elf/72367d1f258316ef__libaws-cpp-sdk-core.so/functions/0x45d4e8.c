// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：FUN_0045d4e8
// 地址：0x45d4e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045d4e8(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_28;
  int *local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  undefined4 *local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolver",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x23a);
  }
  if (param_2 == (int *)0x0) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x406), 1 < uVar1)) {
      (**(code **)*local_24)(local_24,2,0x406,"Cannot purge host cache; options structure is NULL.")
      ;
    }
    uVar2 = FUN_0045b138(0x22);
  }
  else {
    local_14 = *(undefined4 **)(param_1 + 4);
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x406), 3 < uVar1)) {
      (**(code **)*local_18)(local_18,4,0x406,"id=%p: purging record for %s",param_1,*param_2 + 8);
    }
    aws_mutex_lock(local_14 + 1);
    local_28 = 0;
    aws_hash_table_find(local_14 + 8,*param_2,&local_28);
    if (local_28 == 0) {
      aws_mutex_unlock(local_14 + 1);
      if (param_2[1] != 0) {
        local_20 = FUN_0045cd4a(*local_14,param_2[1],param_2[2]);
        FUN_0045ce66(local_14,local_20);
      }
      uVar2 = 0;
    }
    else {
      local_1c = *(int *)(local_28 + 4);
      if (local_1c == 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("host_entry",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                         ,0x256);
      }
      aws_mutex_lock(local_1c + 0x38);
      if (*(int *)(local_1c + 0xec) != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!host_entry->on_host_purge_complete",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                         ,0x25a);
      }
      if (*(int *)(local_1c + 0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("!host_entry->on_host_purge_complete_user_data",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                         ,0x25b);
      }
      *(int *)(local_1c + 0xec) = param_2[1];
      *(int *)(local_1c + 0xf0) = param_2[2];
      aws_mutex_unlock(local_1c + 0x38);
      FUN_0045cce8(local_1c);
      aws_hash_table_remove_element(local_14 + 8,local_28);
      aws_mutex_unlock(local_14 + 1);
      uVar2 = 0;
    }
  }
  return uVar2;
}
