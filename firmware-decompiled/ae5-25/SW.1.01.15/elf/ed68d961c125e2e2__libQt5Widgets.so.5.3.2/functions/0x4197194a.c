// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41971900，读写参数对象字段，返回处理结果。
// 名称：FUN_4197194a
// 地址：0x4197194a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4197194a(int *param_1,int *param_2)

{
  FUN_41971900(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4;
  return param_1;
}
