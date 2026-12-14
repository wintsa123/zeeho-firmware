// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004932c、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004938c
// 地址：0x4938c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0004938c(float *param_1,float *param_2)

{
  int iVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  bool bVar10;
  float fVar11;

  if (param_1 == param_2) {
    return;
  }
  if (param_2 != param_1 + 4) {
    pfVar7 = param_1 + 8;
    do {
      fVar11 = pfVar7[-4];
      if (*param_1 <= fVar11) {
        FUN_0004932c();
      }
      else {
        fVar3 = pfVar7[-3];
        iVar1 = (int)pfVar7 + (-0x10 - (int)param_1);
        fVar9 = pfVar7[-1];
        iVar8 = iVar1 >> 4;
        pfVar7[-1] = 0.0;
        fVar4 = pfVar7[-2];
        pfVar7[-3] = 0.0;
        pfVar7[-2] = 0.0;
        if (0 < iVar1) {
          pvVar2 = (void *)0x0;
          pfVar6 = pfVar7;
          while( true ) {
            fVar5 = pfVar6[-7];
            pfVar6[-7] = 0.0;
            pfVar6[-3] = fVar5;
            pfVar6[-4] = pfVar6[-8];
            pfVar6[-2] = pfVar6[-6];
            pfVar6[-6] = 0.0;
            pfVar6[-1] = pfVar6[-5];
            pfVar6[-5] = 0.0;
            if (pvVar2 != (void *)0x0) {
              operator_delete(pvVar2);
            }
            iVar8 = iVar8 + -1;
            if (iVar8 == 0) break;
            pvVar2 = (void *)pfVar6[-7];
            pfVar6 = pfVar6 + -4;
          }
        }
        pvVar2 = (void *)param_1[1];
        *param_1 = fVar11;
        param_1[2] = fVar4;
        param_1[3] = fVar9;
        param_1[1] = fVar3;
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
      }
      bVar10 = param_2 != pfVar7;
      pfVar7 = pfVar7 + 4;
    } while (bVar10);
  }
  return;
}
