// 功能：租约被破坏时的异步通知回调：调用 kill_fasync(&fl->fl_fasync（+0x50）, 信号 0x1d(SIGIO), 0x20003) 通知租约持有者进程有破坏者，返回 0
// 名称：lease_break_callback
// 地址：0xc04bea20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
lease_break_callback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  kill_fasync(param_1 + 0x50,0x1d,0x20003,param_4,param_4);
  return 0;
}
