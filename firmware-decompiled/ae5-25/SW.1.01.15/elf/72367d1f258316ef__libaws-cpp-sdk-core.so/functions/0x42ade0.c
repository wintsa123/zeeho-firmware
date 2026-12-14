// 功能：维护入站流活跃时间：同样在 0→非 0 时记录时钟到 +0x160，在非 0→0 时累计持续时间到 +0x148 统计并更新 +0xe4 计数
// 名称：FUN_0042ade0
// 地址：0x42ade0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042ade0(int param_1,int param_2)

{
  undefined8 local_20;
  int local_14;

  local_14 = *(int *)(param_1 + 0xe4);
  local_20 = 0;
  aws_channel_current_clock_time(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),&local_20);
  if ((local_14 == 0) && (param_2 != 0)) {
    *(undefined4 *)(param_1 + 0x160) = (undefined4)local_20;
    *(undefined4 *)(param_1 + 0x164) = local_20._4_4_;
  }
  else if ((local_14 != 0) && (param_2 == 0)) {
    FUN_0042ad10(*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x164),
                 (undefined4)local_20,local_20._4_4_,param_1 + 0x148);
  }
  *(int *)(param_1 + 0xe4) = param_2;
  return;
}
