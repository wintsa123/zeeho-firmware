// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：FUN_00439724
// 地址：0x439724
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00439724(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int local_24;
  undefined8 local_20;
  int local_14;

  local_14 = *(int *)(param_1 + 0xc);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(local_14 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0xb04);
  }
  local_20 = 0;
  iVar2 = aws_channel_current_clock_time(*(undefined4 *)(*(int *)(local_14 + 0x14) + 4),&local_20);
  if (iVar2 == 0) {
    cVar1 = FUN_00433054(local_14 + 0x1a4);
    if (cVar1 != '\x01') {
      FUN_0043427c(*(undefined4 *)(local_14 + 0x228),*(undefined4 *)(local_14 + 0x22c),
                   (undefined4)local_20,local_20._4_4_,local_14 + 0x210);
      *(undefined4 *)(local_14 + 0x228) = (undefined4)local_20;
      *(undefined4 *)(local_14 + 0x22c) = local_20._4_4_;
    }
    iVar2 = aws_hash_table_get_entry_count(local_14 + 0x1a0);
    if (iVar2 == 0) {
      *(undefined1 *)(local_14 + 0x220) = 1;
    }
    else {
      FUN_0043427c(*(undefined4 *)(local_14 + 0x230),*(undefined4 *)(local_14 + 0x234),
                   (undefined4)local_20,local_20._4_4_,local_14 + 0x218);
      *(undefined4 *)(local_14 + 0x230) = (undefined4)local_20;
      *(undefined4 *)(local_14 + 0x234) = local_20._4_4_;
    }
    local_24 = local_14 + 0x208;
    FUN_00433cb6(param_2,&local_24);
  }
  return;
}
