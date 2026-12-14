// 功能：实现 avpriv_scalarproduct_float_c：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：avpriv_scalarproduct_float_c
// 地址：0x20588
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

float avpriv_scalarproduct_float_c(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar2 = 0.0;
  if (param_3 < 1) {
    return fVar2;
  }
  pfVar1 = param_1 + param_3;
  do {
    fVar3 = *param_1;
    param_1 = param_1 + 1;
    fVar4 = *param_2;
    param_2 = param_2 + 1;
    fVar2 = fVar2 + fVar3 * fVar4;
  } while (pfVar1 != param_1);
  return fVar2;
}
