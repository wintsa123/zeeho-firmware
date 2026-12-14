// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv_scalarproduct_float_c、exp2f、memmove、log10f、SQRT，读写参数对象字段，返回处理结果。
// 名称：FUN_00077cc0
// 地址：0x77cc0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_00077cc0(float param_1,float param_2,float param_3,void *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;

  fVar1 = (float)avpriv_scalarproduct_float_c(param_5,param_4,4);
  fVar1 = exp2f((fVar1 + param_3) * 0.1660964);
  memmove(param_4,(void *)((int)param_4 + 4),0xc);
  fVar2 = log10f(param_1);
  *(float *)((int)param_4 + 0xc) = fVar2 * 20.0;
  return (fVar1 * param_1) / SQRT(param_2);
}
