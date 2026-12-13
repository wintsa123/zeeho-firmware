// 功能：功能未能确认；实时时钟的更新路径（rtc_pie_update_irq），调用 __divsi3、hrtimer_forward、rtc_handle_legacy_irq。
// 名称：rtc_pie_update_irq
// 地址：0xc05ea528
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_pie_update_irq(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = __divsi3(1000000000,*(undefined4 *)(param_1 + -0x70));
  (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(&uStack_20);
  uVar1 = hrtimer_forward(param_1,extraout_r1,uStack_20,uStack_1c,uVar1,0);
  rtc_handle_legacy_irq(param_1 + -0x228,uVar1,0x40);
  return 1;
}
