// 功能：功能未能确认；可见对 update_rq_clock_part_0 的调用。
// 名称：hrtick
// 地址：0xc0432b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hrtick(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  if (-1 < *(int *)(param_1 + -0x28) << 0x1e) {
    update_rq_clock_part_0(param_1 + -0x490);
  }
  pcVar1 = *(code **)(*(int *)(*(int *)(param_1 + -0x3c) + 0x28) + 0x24);
  (*pcVar1)(param_1 + -0x490,*(int *)(param_1 + -0x3c),1,pcVar1,param_4);
  return 0;
}
