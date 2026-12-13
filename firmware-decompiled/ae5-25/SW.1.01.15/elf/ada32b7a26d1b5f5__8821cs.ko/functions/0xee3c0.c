// 功能：将 0x200 写入 param_1 偏移 0x718 处的字段。
// 名称：halrf_init_debug_setting
// 地址：0xee3c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_init_debug_setting(int param_1)

{
  *(undefined4 *)(param_1 + 0x718) = 0x200;
  return;
}
