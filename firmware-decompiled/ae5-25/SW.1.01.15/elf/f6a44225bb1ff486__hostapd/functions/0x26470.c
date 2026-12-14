// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x148、0xe10、0x1a8。
// 名称：FUN_00026470
// 地址：0x26470
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026470(int param_1)

{
  *(undefined4 *)(param_1 + 0x148) = 0xe10;
  *(undefined4 *)(param_1 + 0x1a8) = 600;
  *(undefined4 *)(param_1 + 0x44) = 2;
  *(undefined4 *)(param_1 + 0x48) = 2;
  *(int *)(param_1 + 0x344) = param_1 + 0x344;
  *(int *)(param_1 + 0x348) = param_1 + 0x344;
  *(char **)(param_1 + 0x1b4) = "e";
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 4;
  *(undefined4 *)(param_1 + 0x1c4) = 4;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x180) = 2;
  *(undefined4 *)(param_1 + 0x19c) = 8;
  *(undefined4 *)(param_1 + 0x1a4) = 8;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x288) = 300;
  *(undefined4 *)(param_1 + 0x54) = 0x7d7;
  *(undefined4 *)(param_1 + 0x58) = 2;
  *(undefined4 *)(param_1 + 0x68) = 2;
  *(undefined4 *)(param_1 + 0x278) = 0x714;
  *(undefined2 *)(param_1 + 0x2a6) = 0xffff;
  *(undefined2 *)(param_1 + 0x270) = 0x13;
  *(undefined4 *)(param_1 + 0x294) = 0xffffffff;
  *(undefined4 *)(param_1 + 400) = 1000;
  *(undefined4 *)(param_1 + 0x194) = 0xc9;
  *(undefined4 *)(param_1 + 0x174) = 1;
  *(undefined4 *)(param_1 + 0x188) = 0x20;
  *(undefined4 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x264) = 3;
  *(undefined4 *)(param_1 + 0xb8) = 300;
  *(undefined4 *)(param_1 + 0x43c) = 5;
  *(undefined4 *)(param_1 + 0x440) = 5;
  *(undefined4 *)(param_1 + 0x46c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x350) = 0x578;
  *(undefined4 *)(param_1 + 0x4ec) = 1;
  *(undefined4 *)(param_1 + 0x214) = 0x2000;
  *(undefined4 *)(param_1 + 0x218) = 100;
  *(undefined1 *)(param_1 + 0x51c) = 1;
  *(undefined4 *)(param_1 + 0x21c) = 0x32;
  *(undefined4 *)(param_1 + 0x3a8) = 3;
  *(undefined4 *)(param_1 + 0x208) = 1;
  *(undefined2 *)(param_1 + 0x530) = 10;
  return;
}
