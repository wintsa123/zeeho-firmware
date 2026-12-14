// 功能：处理被取消的系统时钟 alarm：调用 ktime_mono_to_any 将当前 monotonic 时间换算为目标时钟基准并保存到 ctx 的 moffs 字段（+0x60），返回 1 表示时钟已失效需要重设
// 名称：timerfd_canceled.part.0
// 地址：0xc04bbc14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_canceled_part_0(int param_1)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  ktime_mono_to_any(&uStack_10,0,0,0,0);
  *(undefined4 *)(param_1 + 0x60) = uStack_10;
  *(undefined4 *)(param_1 + 100) = uStack_c;
  return 1;
}
