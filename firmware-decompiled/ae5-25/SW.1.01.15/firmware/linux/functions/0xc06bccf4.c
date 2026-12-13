// 功能：功能未能确认；可见将 0x308 写入 param_1 偏移 0x154 处的操作。
// 名称：ipip6_tunnel_setup
// 地址：0xc06bccf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_tunnel_setup(int param_1)

{
  *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfffdffdf;
  *(undefined **)(param_1 + 0x130) = &DAT_c06fcf18;
  *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 0x803b1069;
  *(undefined2 *)(param_1 + 0x154) = 0x308;
  *(undefined4 *)(param_1 + 0x2b4) = 0xc06bd0bd;
  *(short *)(param_1 + 0x156) = (short)*(int *)(param_1 + 0x4ec) + 0x34;
  *(int *)(param_1 + 0x150) = 0x5c8 - *(int *)(param_1 + 0x4ec);
  *(undefined1 *)(param_1 + 0x17f) = 4;
  *(undefined4 *)(param_1 + 0x140) = 0x80;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x803b0069;
  return;
}
