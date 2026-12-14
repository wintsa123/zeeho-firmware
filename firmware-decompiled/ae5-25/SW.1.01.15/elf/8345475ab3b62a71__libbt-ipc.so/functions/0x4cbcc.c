// 功能：BLE Central 状态读取相关的跳板函数，反编译为对 le_central_set_state 地址区的引用。
// 名称：le_central_get_state
// 地址：0x4cbcc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

code le_central_get_state(void)

{
  return le_central_set_state[_FUN_0004cbd4 + 6];
}
