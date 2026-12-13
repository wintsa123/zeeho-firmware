// 功能：功能未能确认；可见将 6 写入 param_1 偏移 0x17f 处的操作。
// 名称：loopback_setup
// 地址：0xc05b56bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void loopback_setup(int param_1)

{
  *(undefined1 *)(param_1 + 0x17f) = 6;
  *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfffdffdf | 0x208000;
  *(undefined4 *)(param_1 + 0x150) = 0x10000;
  *(undefined4 *)(param_1 + 0x140) = 8;
  *(undefined4 *)(param_1 + 0x154) = 0xe0304;
  *(undefined4 *)(param_1 + 0x88) = 0x803b3469;
  *(undefined4 *)(param_1 + 0x8c) = 0xa2;
  *(undefined4 *)(param_1 + 0x90) = 0x803b0000;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined **)(param_1 + 0x134) = &DAT_c06f0734;
  *(undefined ***)(param_1 + 0x13c) = &PTR_eth_header_1_c06f8d80;
  *(undefined2 *)(param_1 + 0x158) = 0xe;
  *(undefined **)(param_1 + 0x130) = &DAT_c06f0808;
  *(undefined4 *)(param_1 + 0x2b4) = 0xc05b5749;
  return;
}
