// 功能：数据报接收等待唤醒回调：当 key 为 0 或含 EPOLLIN/EPOLLERR(1|8) 位时调用 autoremove_wake_function 唤醒等待者，否则返回 0 忽略事件。
// 名称：receiver_wake_function
// 地址：0xc0620074
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 receiver_wake_function(void)

{
  undefined4 uVar1;
  uint in_r3;

  if (in_r3 == 0) {
    uVar1 = autoremove_wake_function();
    return uVar1;
  }
  if ((in_r3 & 9) == 0) {
    return 0;
  }
  uVar1 = autoremove_wake_function();
  return uVar1;
}
