// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x290、0x244、0xffffffff。
// 名称：FUN_0001c97e
// 地址：0x1c97e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001c97e(int param_1)

{
  *(undefined4 *)(param_1 + 0x98) = 3;
  *(undefined4 *)(param_1 + 0x84) = 0x18;
  *(undefined4 *)(param_1 + 0x88) = 0x18;
  *(undefined4 *)(param_1 + 0x90) = 3;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 3;
  *(undefined4 *)(param_1 + 0x244) = 3;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3bc) = 4;
  *(undefined4 *)(param_1 + 0x270) = 1;
  *(undefined4 *)(param_1 + 0x278) = 1;
  *(undefined4 *)(param_1 + 0x27c) = 1;
  *(undefined4 *)(param_1 + 0x22c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1fc) = 0x576;
  *(undefined4 *)(param_1 + 0x208) = 1;
  *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2f8) = 0xff;
  *(undefined4 *)(param_1 + 0x358) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x280) = 0xffffffff;
  return;
}
