// 功能：从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x30ff0 尾跳到 dfb_screen_wait_vsync，本件目标 0x55364。伪代码可能省略透传参数。
// 名称：dfb_layer_wait_vsync
// 地址：0x52ce0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_wait_vsync(int param_1)

{
  (*(code *)&LAB_00030ff4)(*(undefined4 *)(param_1 + 0xc));
  return;
}
