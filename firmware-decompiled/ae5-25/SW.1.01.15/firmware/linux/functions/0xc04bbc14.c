// 功能：功能未能确认；可见对 ktime_mono_to_any 的调用。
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
