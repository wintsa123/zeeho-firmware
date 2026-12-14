// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000225fc
// 地址：0x225fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000225fc(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;

  if (param_2 != 0) {
    pfVar3 = param_3;
    if (param_1 != 0) {
      do {
        pfVar2 = pfVar3 + 2;
        fVar1 = pfVar3[2];
        if ((int)param_4[2] <= (int)pfVar3[2]) {
          fVar1 = param_4[2];
        }
        *pfVar2 = fVar1;
        fVar1 = pfVar3[3];
        if ((int)pfVar3[3] < (int)param_4[3]) {
          fVar1 = param_4[3];
        }
        pfVar3[3] = fVar1;
        pfVar3 = pfVar2;
        param_4 = param_4 + 2;
      } while (pfVar2 != param_3 + param_1 * 2);
    }
    return;
  }
  if (param_1 == 0) {
    return;
  }
  pfVar3 = param_3;
  do {
    pfVar2 = pfVar3 + 2;
    fVar4 = param_4[2];
    fVar1 = pfVar3[2];
    if (fVar4 <= pfVar3[2]) {
      fVar1 = fVar4;
    }
    *pfVar2 = fVar1;
    fVar1 = pfVar3[3];
    if (pfVar3[3] <= param_4[3]) {
      fVar1 = param_4[3];
    }
    pfVar3[3] = fVar1;
    pfVar3 = pfVar2;
    param_4 = param_4 + 2;
  } while (pfVar2 != param_3 + param_1 * 2);
  return;
}
