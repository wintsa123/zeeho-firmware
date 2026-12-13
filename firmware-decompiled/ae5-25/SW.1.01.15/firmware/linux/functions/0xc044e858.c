// 功能：功能未能确认；可见对 clockevents_config_part_0 的调用。
// 名称：clockevents_config
// 地址：0xc044e858
// 组件：Linux
// 反编译器：Ghidra 12.2

void clockevents_config(int param_1)

{
  if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
    clockevents_config_part_0();
    return;
  }
  return;
}
