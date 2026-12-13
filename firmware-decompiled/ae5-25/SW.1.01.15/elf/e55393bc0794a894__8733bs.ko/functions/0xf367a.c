// 功能：将 0x200 写入 param_1 偏移 0x27c8 处的字段。
// 名称：halrf_init_debug_setting
// 地址：0xf367a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_init_debug_setting(int param_1)

{
  *(undefined4 *)(param_1 + 0x27c8) = 0x200;
  return;
}
