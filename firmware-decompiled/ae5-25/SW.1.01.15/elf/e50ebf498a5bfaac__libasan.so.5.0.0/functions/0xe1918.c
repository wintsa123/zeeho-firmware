// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "stderr"，并访问全局量 DAT_00115a58，读写参数对象字段。
// 名称：FUN_000e1918
// 地址：0xe1918
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e1918(undefined1 *param_1)

{
  *(undefined **)(param_1 + 0xc) = &DAT_00115a58;
  *(char **)(param_1 + 0x18) = "stderr";
  *(undefined2 *)(param_1 + 0x4c) = 0x101;
  *(undefined **)(param_1 + 0x54) = &DAT_0010f4f0;
  *(undefined4 *)(param_1 + 0x6c) = 5000;
  *(char **)(param_1 + 0x74) = ".";
  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x14) = 1;
  param_1[0x28] = 1;
  param_1[0x30] = 1;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined2 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x10000;
  *(undefined4 *)(param_1 + 0x50) = 0x10000;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  param_1[0x4e] = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x10101;
  *(undefined4 *)(param_1 + 0x78) = 0x1000100;
  *(undefined2 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x94) = 0x10101;
  *(undefined4 *)(param_1 + 0x98) = 1;
  *(char **)(param_1 + 0x84) = "DEFAULT";
  *(undefined4 *)(param_1 + 0x88) = 0x1010001;
  *(undefined4 *)(param_1 + 0x8c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x90) = 0x1010101;
  *(undefined4 *)(param_1 + 0x80) = 0;
  param_1[0xa6] = 0;
  *(char **)(param_1 + 0xa0) = "sancov";
  *(undefined4 *)(param_1 + 0x9c) = 0x100;
  *(undefined2 *)(param_1 + 0xa4) = 0x100;
  return;
}
