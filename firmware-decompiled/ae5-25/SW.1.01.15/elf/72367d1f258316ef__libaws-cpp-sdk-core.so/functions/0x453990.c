// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_slot_insert_right 的调用。
// 名称：aws_channel_slot_insert_end
// 地址：0x453990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_insert_end(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;

  if ((*(int *)(param_1 + 8) == 0) || (param_2 == *(int *)(param_1 + 8))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005b34c8,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x2e9);
  }
  for (local_c = *(int *)(param_1 + 8); *(int *)(local_c + 0xc) != 0;
      local_c = *(int *)(local_c + 0xc)) {
  }
  uVar1 = aws_channel_slot_insert_right(local_c,param_2);
  return uVar1;
}
