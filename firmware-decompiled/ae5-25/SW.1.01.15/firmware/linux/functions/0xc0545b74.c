// 功能：GPIO 行事件 poll：若 poll_table 非空且含 _qproc 回调则调用它注册等待队列；随后比较事件环形缓冲的头尾指针（+0x20 与 +0x24），有未读事件返回 0x41（POLLIN|POLLRDNORM），否则返回 0。
// 名称：lineevent_poll
// 地址：0xc0545b74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lineevent_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar2 != -0x14)) {
    (*(code *)*param_2)();
  }
  if (*(int *)(iVar2 + 0x20) == *(int *)(iVar2 + 0x24)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x41;
  }
  return uVar1;
}
