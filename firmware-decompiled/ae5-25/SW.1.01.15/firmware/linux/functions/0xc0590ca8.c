// 功能：功能未能确认；可见对 loop_remove 的调用。
// 名称：loop_exit_cb
// 地址：0xc0590ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_exit_cb(undefined4 param_1,undefined4 param_2)

{
  loop_remove(param_2);
  return 0;
}
