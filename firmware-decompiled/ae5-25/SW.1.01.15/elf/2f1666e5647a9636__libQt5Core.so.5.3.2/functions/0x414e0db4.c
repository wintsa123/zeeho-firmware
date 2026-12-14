// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e0da4，读写参数对象字段，返回处理结果。
// 名称：FUN_414e0db4
// 地址：0x414e0db4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414e0db4(int *param_1,int *param_2)

{
  FUN_414e0da4(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
