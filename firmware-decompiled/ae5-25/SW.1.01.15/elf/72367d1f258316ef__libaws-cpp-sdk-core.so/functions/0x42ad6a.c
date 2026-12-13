// 功能：功能未能确认；可见对 aws_channel_current_clock_time 的调用。
// 名称：FUN_0042ad6a
// 地址：0x42ad6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042ad6a(int param_1,int param_2)

{
  undefined8 local_20;
  int local_14;

  local_14 = *(int *)(param_1 + 0xe0);
  local_20 = 0;
  aws_channel_current_clock_time(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),&local_20);
  if ((local_14 == 0) && (param_2 != 0)) {
    *(undefined4 *)(param_1 + 0x158) = (undefined4)local_20;
    *(undefined4 *)(param_1 + 0x15c) = local_20._4_4_;
  }
  else if ((local_14 != 0) && (param_2 == 0)) {
    FUN_0042ad10(*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c),
                 (undefined4)local_20,local_20._4_4_,param_1 + 0x140);
  }
  *(int *)(param_1 + 0xe0) = param_2;
  return;
}
