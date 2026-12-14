// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xf3bcc908、0x6a09e667、0x84caa73b，返回处理结果。
// 名称：FUN_00057a68
// 地址：0x57a68
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00057a68(undefined4 *param_1)

{
  *param_1 = 0xf3bcc908;
  param_1[1] = 0x6a09e667;
  param_1[2] = 0x84caa73b;
  param_1[3] = 0xbb67ae85;
  param_1[4] = 0xfe94f82b;
  param_1[5] = 0x3c6ef372;
  param_1[6] = 0x5f1d36f1;
  param_1[7] = 0xa54ff53a;
  param_1[8] = 0xade682d1;
  param_1[9] = 0x510e527f;
  param_1[10] = 0x2b3e6c1f;
  param_1[0xb] = 0x9b05688c;
  param_1[0xc] = 0xfb41bd6b;
  param_1[0xd] = 0x1f83d9ab;
  param_1[0xe] = 0x137e2179;
  param_1[0xf] = 0x5be0cd19;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0x40;
  return 1;
}
