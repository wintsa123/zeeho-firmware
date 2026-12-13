// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_channel_slot_downstream_read_window
// 地址：0x454324
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_downstream_read_window(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("slot->adj_right",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x3ef);
  }
  if (*(char *)(*(int *)(param_1 + 4) + 0x1e0) == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
  }
  return uVar1;
}
