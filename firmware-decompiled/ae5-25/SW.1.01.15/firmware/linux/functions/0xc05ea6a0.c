// 功能：启动 RTC 定时器：持 ops 互斥锁，设置 timerqueue_node 的 expires 值，先移除同名节点再加入 timerqueue，并解锁。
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
