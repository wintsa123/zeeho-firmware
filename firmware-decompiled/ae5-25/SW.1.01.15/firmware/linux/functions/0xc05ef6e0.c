// 功能：将 param_2 写入 param_1 偏移 0x48 处的字段。
// 名称：watchdog_set_restart_priority
// 地址：0xc05ef6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void watchdog_set_restart_priority(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}
