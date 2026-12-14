// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00092070，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00034480
// 地址：0x34480
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00034480(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;

  pbVar1 = param_1 + param_2;
  uVar2 = 0xffffffff;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    uVar2 = *(uint *)(&DAT_00092070 + ((*param_1 ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
  }
  return ~uVar2;
}
