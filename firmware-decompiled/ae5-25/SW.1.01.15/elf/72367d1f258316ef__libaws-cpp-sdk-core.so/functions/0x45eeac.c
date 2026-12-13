// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_acquire_many 的调用。
// 名称：aws_host_resolver_new_default
// 地址：0x45eeac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_host_resolver_new_default(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *local_1c;
  undefined4 *local_18;
  int *local_14;

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x5d9);
  }
  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->el_group",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x5db);
  }
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  uVar4 = 0x38;
  iVar2 = aws_mem_acquire_many(param_1,2,&local_18,0x20,&local_1c,0x38);
  if (iVar2 == 0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    memset(local_18,0,0x20);
    memset(local_1c,0,0x38);
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_14 + 4))(local_14,0x406), 3 < uVar3)) {
      (**(code **)*local_14)
                (local_14,4,0x406,
                 "id=%p: Initializing default host resolver with %llu max host entries.",local_18,
                 uVar4,*param_2,0);
    }
    puVar1 = local_1c;
    local_18[2] = &PTR_FUN_0045d00e_1_00673fc0;
    *local_18 = param_1;
    local_18[1] = local_1c;
    uVar4 = aws_event_loop_group_acquire(param_2[1]);
    puVar1[0xd] = uVar4;
    *local_1c = param_1;
    local_1c[0xb] = 0;
    local_1c[10] = 0;
    aws_mutex_init(local_1c + 1);
    iVar2 = aws_hash_table_init(local_1c + 8,param_1,*param_2,aws_hash_string,
                                aws_hash_callback_string_eq,0,0);
    if (iVar2 == 0) {
      aws_ref_count_init(local_18 + 3,local_18,0x45ee63);
      if (param_2[2] != 0) {
        uVar4 = ((undefined4 *)param_2[2])[1];
        local_18[6] = *(undefined4 *)param_2[2];
        local_18[7] = uVar4;
      }
      if (param_2[3] == 0) {
        local_1c[0xc] = aws_high_res_clock_get_ticks;
      }
      else {
        local_1c[0xc] = param_2[3];
      }
    }
    else {
      FUN_0045cfac(local_18);
      local_18 = (undefined4 *)0x0;
    }
  }
  return local_18;
}
