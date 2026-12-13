// 功能：功能未能确认；可见对 kill_fasync 的调用。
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
