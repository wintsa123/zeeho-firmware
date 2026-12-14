// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0023dd7c
// 地址：0x23dd7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023dd7c(float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  double in_d0;
  float fVar3;
  double dVar4;

  if (0 < param_2) {
    fVar3 = 0.0;
    pfVar1 = param_1;
    do {
      while( true ) {
        dVar4 = (double)fVar3;
        fVar3 = *pfVar1;
        pfVar2 = pfVar1 + 1;
        if (dVar4 + in_d0 < (double)fVar3) break;
        fVar3 = (float)(dVar4 + in_d0);
        *pfVar1 = fVar3;
        pfVar1 = pfVar2;
        if (param_1 + param_2 == pfVar2) {
          return;
        }
      }
      *pfVar1 = fVar3;
      pfVar1 = pfVar2;
    } while (param_1 + param_2 != pfVar2);
  }
  return;
}
