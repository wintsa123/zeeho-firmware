// 功能：内部函数：作为内部辅助例程执行数据处理；调用 pow、exp，返回处理结果。
// 名称：FUN_0002bab0
// 地址：0x2bab0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_0002bab0(float param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double __x;

  __x = (double)(param_1 / 1000.0);
  dVar1 = pow(__x,-0.8);
  dVar2 = exp((__x - 3.4) * -0.6 * (__x - 3.4));
  dVar3 = exp((__x - 8.7) * -0.15 * (__x - 8.7));
  return (float)((dVar1 * 3.64 - dVar2 * 6.8) + dVar3 * 6.0 + __x * 0.00076 * __x * __x * __x);
}
