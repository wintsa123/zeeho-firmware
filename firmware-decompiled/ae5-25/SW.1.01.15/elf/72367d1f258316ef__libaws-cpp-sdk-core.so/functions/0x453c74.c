// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_thread_is_callers_thread 的调用。
// 名称：aws_channel_slot_acquire_max_message_for_write
// 地址：0x453c74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_acquire_max_message_for_write(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b366c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x330);
  }
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("slot->channel",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x331);
  }
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(param_1 + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x332);
  }
  uVar2 = aws_channel_slot_upstream_message_overhead(param_1);
  if (uVar2 < g_aws_channel_max_fragment_size) {
    uVar4 = aws_channel_acquire_message_from_pool
                      (*(undefined4 *)(param_1 + 4),0,g_aws_channel_max_fragment_size - uVar2);
  }
  else {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar2 = (**(code **)(*piVar3 + 4))(piVar3,0x408), 1 < uVar2)) {
      (**(code **)*piVar3)
                (piVar3,2,0x408,"id=%p: Upstream overhead exceeds channel\'s max message size.",
                 *(undefined4 *)(param_1 + 4));
    }
    FUN_004518b8(0x26);
    uVar4 = 0;
  }
  return uVar4;
}
