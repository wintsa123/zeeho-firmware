// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198206e，读写参数对象字段，返回处理结果。
// 名称：FUN_4198207c
// 地址：0x4198207c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198207c(int *param_1,int param_2)

{
  FUN_4198206e();
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
