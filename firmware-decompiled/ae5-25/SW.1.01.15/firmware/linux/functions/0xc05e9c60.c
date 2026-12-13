// 功能：功能未能确认；实时时钟的设置路径（rtc_irq_set_state），调用 rtc_update_hrtimer。
// 名称：rtc_irq_set_state
// 地址：0xc05e9c60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_irq_set_state(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x1b4);
  while( true ) {
    if (iVar1 != 0 && param_2 == 0) {
      return 0xfffffff0;
    }
    if (param_2 != iVar1) break;
    iVar1 = rtc_update_hrtimer(param_1,param_3);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 600) = param_3;
      return 0;
    }
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0x1b4);
  }
  return 0xfffffff3;
}
