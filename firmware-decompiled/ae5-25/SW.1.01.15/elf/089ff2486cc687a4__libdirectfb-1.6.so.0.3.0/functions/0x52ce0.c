// 功能：功能未能确认；可见函数指针操作。
// 名称：dfb_layer_wait_vsync
// 地址：0x52ce0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_wait_vsync(int param_1)

{
  (*(code *)&LAB_00030ff4)(*(undefined4 *)(param_1 + 0xc));
  return;
}
