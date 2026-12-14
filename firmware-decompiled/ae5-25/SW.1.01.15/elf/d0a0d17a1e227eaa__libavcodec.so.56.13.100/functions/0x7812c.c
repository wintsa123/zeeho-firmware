// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_scalarproduct_float_c、SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007812c
// 地址：0x7812c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0007812c(float param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;

  fVar2 = (float)avpriv_scalarproduct_float_c(param_3);
  if (fVar2 != 0.0) {
    fVar2 = SQRT(param_1 / fVar2);
  }
  if (0 < param_4) {
    pfVar1 = param_3 + param_4;
    do {
      fVar3 = *param_3;
      param_3 = param_3 + 1;
      *param_2 = fVar3 * fVar2;
      param_2 = param_2 + 1;
    } while (pfVar1 != param_3);
  }
  return;
}
