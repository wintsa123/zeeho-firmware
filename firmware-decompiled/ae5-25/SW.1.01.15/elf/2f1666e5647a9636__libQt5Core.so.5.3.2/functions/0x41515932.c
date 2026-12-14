// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41515922，读写参数对象字段，返回处理结果。
// 名称：FUN_41515932
// 地址：0x41515932
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41515932(int *param_1,int *param_2)

{
  FUN_41515922(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
