// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_channel_slot_send_message
// 地址：0x453a58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_send_message(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_3 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("slot->adj_right",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                       ,0x304);
    }
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("slot->adj_right->handler",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                       ,0x305);
    }
    if ((*(char *)(*(int *)(param_1 + 4) + 0x1e0) == '\x01') &&
       (*(uint *)(*(int *)(param_1 + 0xc) + 0x14) < *(uint *)(param_2 + 4))) {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 1 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,2,0x408,
                   "id=%p: sending message of size %zu, from slot %p to slot %p with handler %p, but this would exceed the channel\'s read window, this is always a programming error."
                   ,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4),param_1,
                   *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10));
      }
      uVar3 = FUN_004518b8(0x402);
      return uVar3;
    }
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x408,
                 "id=%p: sending read message of size %zu, from slot %p to slot %p with handler %p."
                 ,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4),param_1,
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10));
    }
    *(int *)(*(int *)(param_1 + 0xc) + 0x14) =
         *(int *)(*(int *)(param_1 + 0xc) + 0x14) - *(int *)(param_2 + 4);
    uVar3 = aws_channel_handler_process_read_message
                      (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10),
                       *(undefined4 *)(param_1 + 0xc),param_2);
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("slot->adj_left",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                       ,0x321);
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("slot->adj_left->handler",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                       ,0x322);
    }
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x408,
                 "id=%p: sending write message of size %zu, from slot %p to slot %p with handler %p."
                 ,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4),param_1,
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
    }
    uVar3 = aws_channel_handler_process_write_message
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),*(undefined4 *)(param_1 + 8),
                       param_2);
  }
  return uVar3;
}
