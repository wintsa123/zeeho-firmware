// 功能：功能未能确认；实时时钟的启用路径（rtc_alarm_irq_enable），调用 mutex_lock_interruptible、rtc_timer_remove、rtc_timer_enqueue。
// 名称：rtc_alarm_irq_enable
// 地址：0xc05e9f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_alarm_irq_enable(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  code *pcVar2;

  iVar1 = mutex_lock_interruptible(param_1 + 0x56);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1[0x7c] != param_2) {
    if (param_2 == 0) {
      rtc_timer_remove(param_1,param_1 + 0x72,extraout_r2,param_1[0x7c],param_4);
    }
    else {
      iVar1 = rtc_timer_enqueue();
      if (iVar1 != 0) goto LAB_c05e9f88;
    }
  }
  iVar1 = -0x13;
  if (param_1[0x55] != 0) {
    pcVar2 = *(code **)(param_1[0x55] + 0x2c);
    iVar1 = -0x16;
    if (pcVar2 != (code *)0x0) {
      iVar1 = (*pcVar2)(*param_1,param_2);
    }
  }
LAB_c05e9f88:
  mutex_unlock(param_1 + 0x56);
  return iVar1;
}
