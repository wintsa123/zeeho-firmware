// 功能：更新时钟事件设备频率：重算缩放参数；oneshot 模式按原到期时间重编程下一次事件，周期广播模式调用 set_periodic 或返回错误。
// 名称：__clockevents_update_freq
// 地址：0xc044e864
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clockevents_update_freq(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
    clockevents_config_part_0();
  }
  if (*(int *)(param_1 + 0x30) == 3) {
    uVar1 = clockevents_program_event
                      (param_1,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0);
    return uVar1;
  }
  if ((*(int *)(param_1 + 0x30) != 2) || (*(int *)(param_1 + 0x34) << 0x1b < 0)) {
    return 0;
  }
  if (-1 < *(int *)(param_1 + 0x34) << 0x1f) {
    return 0xffffffda;
  }
  if (*(code **)(param_1 + 0x3c) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc044e8ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x3c))(param_1);
  return uVar1;
}
