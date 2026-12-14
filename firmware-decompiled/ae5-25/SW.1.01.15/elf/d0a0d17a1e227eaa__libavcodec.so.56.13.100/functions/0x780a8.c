// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_scalarproduct_float_c、SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000780a8
// 地址：0x780a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000780a8(float param_1,float param_2,float *param_3,float *param_4,int param_5,
                 float *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar2 = (float)avpriv_scalarproduct_float_c(param_4);
  fVar3 = *param_6;
  if (fVar2 == 0.0) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = SQRT(param_1 / fVar2);
  }
  if (0 < param_5) {
    pfVar1 = param_4 + param_5;
    do {
      fVar4 = *param_4;
      param_4 = param_4 + 1;
      fVar3 = (1.0 - param_2) * fVar2 + param_2 * fVar3;
      *param_3 = fVar4 * fVar3;
      param_3 = param_3 + 1;
    } while (pfVar1 != param_4);
  }
  *param_6 = fVar3;
  return;
}
