// 功能：初始化 adapter_param_87xx。
// 名称：init_adapter_param_87xx
// 地址：0xc1d50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void init_adapter_param_87xx(int param_1)

{
  *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) | 0xf;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined1 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0x2000;
  *(undefined4 *)(param_1 + 0xe8) = 0x4000;
  *(undefined4 *)(param_1 + 0xec) = 0x4000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 500) = 0;
  *(undefined1 *)(param_1 + 0x214) = 0;
  *(undefined2 *)(param_1 + 0x1c4) = 0;
  *(undefined2 *)(param_1 + 0x1ca) = 0;
  *(undefined2 *)(param_1 + 0x1d6) = 0;
  *(undefined2 *)(param_1 + 0x1d8) = 0;
  *(undefined2 *)(param_1 + 0x1da) = 0;
  *(undefined2 *)(param_1 + 0x1de) = 0;
  *(undefined2 *)(param_1 + 0x1e0) = 0;
  *(undefined2 *)(param_1 + 0x1e2) = 0;
  *(undefined2 *)(param_1 + 0x1d4) = 0;
  *(undefined2 *)(param_1 + 0x1cc) = 0;
  *(undefined2 *)(param_1 + 0x1ce) = 0;
  *(undefined2 *)(param_1 + 0x1d0) = 0;
  *(undefined2 *)(param_1 + 0x1d2) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 8;
  *(undefined4 *)(param_1 + 0xb0) = 0x80;
  *(undefined2 *)(param_1 + 0xb4) = 8;
  *(undefined1 *)(param_1 + 0xb6) = 0x28;
  *(undefined1 *)(param_1 + 0xb7) = 0x18;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined1 *)(param_1 + 0x204) = 0;
  *(undefined1 *)(param_1 + 0x20f) = 1;
  *(undefined1 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0x32;
  *(undefined2 *)(param_1 + 0x20c) = 0x200;
  *(undefined1 *)(param_1 + 0x20e) = 1;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xfc;
  *(undefined1 *)(param_1 + 0xe2) = 0;
  *(undefined1 *)(param_1 + 0xe3) = 0;
  *(undefined1 *)(param_1 + 0x217) = 1;
  *(undefined1 *)(param_1 + 0x218) = 0;
  *(undefined1 *)(param_1 + 0x21c) = 1;
  *(undefined1 *)(param_1 + 0x21d) = 1;
  *(undefined1 *)(param_1 + 0x21e) = 0;
  *(undefined1 *)(param_1 + 0x21f) = 0;
  *(undefined1 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 7;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  init_ofld_feature_state_machine_87xx();
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  return;
}
