// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x7f7f7f7f。
// 名称：FUN_003bd9c4
// 地址：0x3bd9c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bd9c4(uint *param_1,int param_2,uint *param_3,int param_4,int param_5)

{
  uint *puVar1;

  do {
    param_5 = param_5 + -1;
    *param_1 = (*param_1 | *param_3) - ((*param_1 ^ *param_3) >> 1 & 0x7f7f7f7f);
    param_1[1] = (param_1[1] | param_3[1]) - ((param_1[1] ^ param_3[1]) >> 1 & 0x7f7f7f7f);
    param_1[2] = (param_1[2] | param_3[2]) - ((param_1[2] ^ param_3[2]) >> 1 & 0x7f7f7f7f);
    param_1[3] = (param_1[3] | param_3[3]) - ((param_1[3] ^ param_3[3]) >> 1 & 0x7f7f7f7f);
    param_1[4] = (param_1[4] | param_3[4]) - ((param_1[4] ^ param_3[4]) >> 1 & 0x7f7f7f7f);
    param_1[5] = (param_1[5] | param_3[5]) - ((param_1[5] ^ param_3[5]) >> 1 & 0x7f7f7f7f);
    param_1[6] = (param_1[6] | param_3[6]) - ((param_1[6] ^ param_3[6]) >> 1 & 0x7f7f7f7f);
    puVar1 = param_3 + 7;
    param_3 = (uint *)((int)param_3 + param_4);
    param_1[7] = (param_1[7] | *puVar1) - ((param_1[7] ^ *puVar1) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + param_2);
  } while (param_5 != 0);
  return;
}
