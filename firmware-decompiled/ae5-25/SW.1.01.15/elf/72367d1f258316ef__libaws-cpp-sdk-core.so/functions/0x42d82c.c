// 功能：功能未能确认；可见对 aws_channel_current_clock_time、aws_http_stream_get_id 的调用。
// 名称：FUN_0042d82c
// 地址：0x42d82c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042d82c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_18;

  local_18 = 0;
  iVar1 = aws_channel_current_clock_time(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),&local_18);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_0042ad10(*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c),
                   (undefined4)local_18,local_18._4_4_,param_1 + 0x140);
      *(undefined4 *)(param_1 + 0x158) = (undefined4)local_18;
      *(undefined4 *)(param_1 + 0x15c) = local_18._4_4_;
      uVar2 = aws_http_stream_get_id(*(undefined4 *)(param_1 + 0xe0));
      *(undefined4 *)(param_1 + 0x150) = uVar2;
    }
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_0042ad10(*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x164),
                   (undefined4)local_18,local_18._4_4_,param_1 + 0x148);
      *(undefined4 *)(param_1 + 0x160) = (undefined4)local_18;
      *(undefined4 *)(param_1 + 0x164) = local_18._4_4_;
      uVar2 = aws_http_stream_get_id(*(undefined4 *)(param_1 + 0xe4));
      *(undefined4 *)(param_1 + 0x154) = uVar2;
    }
  }
  return;
}
