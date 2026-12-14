// 功能：后台日志线程主循环：加锁获取队列长度并交换出待写日志行，解锁后逐行调用 writer vtable 写入并销毁字符串；收到关闭标志且队列空时退出
// 名称：FUN_00577f14
// 地址：0x577f14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00577f14(int param_1)

{
  int iVar1;
  undefined4 local_34;
  undefined1 auStack_30 [23];
  char local_19;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;

  local_10 = param_1;
  if (*(int *)**(undefined4 **)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("channel->writer->vtable->write",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/log_channel.c"
                     ,0x92);
  }
  local_14 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_005773dc(auStack_30,*(undefined4 *)(param_1 + 4),10,4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_init_dynamic(&log_lines, channel->allocator, 10, sizeof(struct aws_string *)) == 0"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/log_channel.c"
                     ,0x98);
  }
  do {
    while( true ) {
      aws_mutex_lock(local_14);
      FUN_00577eec(local_14);
      local_18 = FUN_005779b8(local_14 + 0x28);
      local_19 = *(char *)(local_14 + 0x78);
      if (local_18 != 0) break;
      aws_mutex_unlock(local_14);
      if (local_19 != '\0') {
        FUN_005775fa(auStack_30);
        return;
      }
    }
    FUN_00577824(local_14 + 0x28,auStack_30);
    aws_mutex_unlock(local_14);
    for (local_c = 0; local_c < local_18; local_c = local_c + 1) {
      local_34 = 0;
      iVar1 = FUN_00577a80(auStack_30,&local_34,local_c);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_get_at(&log_lines, &log_line, i) == AWS_OP_SUCCESS",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/log_channel.c"
                         ,0xb4);
      }
      (**(code **)**(undefined4 **)(local_10 + 8))(*(undefined4 *)(local_10 + 8),local_34);
      aws_string_destroy(local_34);
    }
    FUN_00577770(auStack_30);
  } while( true );
}
