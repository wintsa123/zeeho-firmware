// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021f78，读写参数对象字段，返回处理结果。
// 名称：FUN_00021fa8
// 地址：0x21fa8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00021fa8(int *param_1)

{
  FUN_00021f78();
  return *(int *)(*param_1 + 0xc) + *param_1;
}
