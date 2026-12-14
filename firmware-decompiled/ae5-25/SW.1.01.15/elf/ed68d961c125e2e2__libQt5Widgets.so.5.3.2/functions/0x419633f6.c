// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41a2800c，读写参数对象字段，使用常量 0xbf800000，返回处理结果。
// 名称：FUN_419633f6
// 地址：0x419633f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419633f6(undefined4 *param_1,undefined4 param_2,byte param_3)

{
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = 0;
  *param_1 = &DAT_41a2800c;
  param_1[4] = 0xbf800000;
  param_1[5] = 0xbf800000;
  param_1[6] = 0xbf800000;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0xbf800000;
  param_1[0xc] = 0xbf800000;
  param_1[0xd] = 0xbf800000;
  param_1[0xe] = 0xbf800000;
  param_1[0xf] = 0xbf800000;
  param_1[0x10] = 0xbf800000;
  param_1[0x11] = 0xbf800000;
  param_1[0x12] = 0xbf800000;
  param_1[0x13] = 0xbf800000;
  param_1[0x14] = 0xbf800000;
  param_1[0x15] = 0xbf800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 0xf3 | (param_3 & 3) << 2;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return param_1;
}
