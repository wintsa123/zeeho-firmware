// 功能：维护出站流活跃时间：流数从 0 变非 0 时记录当前通道时钟到 +0x158，从非 0 变 0 时把本段持续时间累积进 +0x140 统计并把标志 +0xe0 更新为新流数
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
