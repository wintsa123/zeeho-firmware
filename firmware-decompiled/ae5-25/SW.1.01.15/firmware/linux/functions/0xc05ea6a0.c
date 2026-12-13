// 功能：功能未能确认；实时时钟的启动路径（rtc_timer_start），调用 mutex_lock、rtc_timer_remove、rtc_timer_enqueue。
// 名称：rtc_timer_start
// 地址：0xc05ea6a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rtc_timer_start(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined4 uVar1;

  mutex_lock(param_1 + 0x158);
  if (*(int *)(param_2 + 0x28) != 0) {
    rtc_timer_remove(param_1,param_2);
  }
  *(undefined4 *)(param_2 + 0x18) = param_3;
  *(undefined4 *)(param_2 + 0x1c) = param_4;
  *(undefined4 *)(param_2 + 0x20) = param_5;
  *(undefined4 *)(param_2 + 0x24) = param_6;
  uVar1 = rtc_timer_enqueue(param_1,param_2);
  mutex_unlock(param_1 + 0x158);
  return uVar1;
}
