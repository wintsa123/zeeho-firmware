// 功能：设置 avstart_trigger_max。
// 名称：set_avstart_trigger_max
// 地址：0x2c1b08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c1b2a) */

void set_avstart_trigger_max(undefined4 param_1)

{
  avstart_trigger_max = param_1;
  return;
}
