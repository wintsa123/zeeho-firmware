// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415b87e8，读写参数对象字段。
// 名称：FUN_415ba088
// 地址：0x415ba088
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ba088(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 / 1000;
  param_1[1] = (param_2 % 1000) * 1000000 + param_1[1];
  FUN_415b87e8();
  return;
}
