// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_000215e2
// 地址：0x215e2
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined8 FUN_000215e2(float *param_1,float *param_2)

{
  return CONCAT44(param_1[1] + param_2[1],*param_1 + *param_2);
}
