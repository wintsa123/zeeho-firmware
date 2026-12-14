// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021b72，读写参数对象字段，返回处理结果。
// 名称：FUN_00021bd6
// 地址：0x21bd6
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00021bd6(int *param_1,int param_2)

{
  FUN_00021b72();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
