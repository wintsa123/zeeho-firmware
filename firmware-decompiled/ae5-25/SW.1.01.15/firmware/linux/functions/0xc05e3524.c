// 功能：serio 挂起回调：调用 serio_cleanup 通知驱动清理端口并返回 0。
// 名称：serio_suspend
// 地址：0xc05e3524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_suspend(int param_1)

{
  serio_cleanup(param_1 + -0x108);
  return 0;
}
