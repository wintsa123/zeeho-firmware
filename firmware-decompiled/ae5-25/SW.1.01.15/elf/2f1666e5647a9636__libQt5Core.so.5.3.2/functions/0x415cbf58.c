// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac86、FUN_414d7bdc、FUN_4157bbe0，读写参数对象字段，返回处理结果。
// 名称：FUN_415cbf58
// 地址：0x415cbf58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cbf58(int param_1)

{
  FUN_414dac86(param_1 + 0x14);
  FUN_414d7bdc(param_1 + 0x10);
  FUN_414d7bdc(param_1 + 0xc);
  FUN_4157bbe0(param_1 + 8);
  FUN_414d7bdc(param_1 + 4);
  return param_1;
}
