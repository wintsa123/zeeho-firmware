// 功能：实现 buf_shift_right：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：buf_shift_right
// 地址：0x19d30
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void buf_shift_right(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;

  pbVar1 = param_1 + param_2 + -1;
  while (param_1 != pbVar1) {
    *pbVar1 = pbVar1[-1] << (8 - param_3 & 0xff) | (byte)((int)(uint)*pbVar1 >> (param_3 & 0xff));
    pbVar1 = pbVar1 + -1;
  }
  *param_1 = (byte)((int)(uint)*param_1 >> (param_3 & 0xff));
  return;
}
