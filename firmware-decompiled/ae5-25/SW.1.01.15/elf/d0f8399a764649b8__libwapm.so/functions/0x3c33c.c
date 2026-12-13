// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0003c33c
// 地址：0x3c33c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c33c(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;

  pfVar2 = param_1;
  if (param_1 != param_2) {
    while (pfVar1 = pfVar2 + 2, param_2 != pfVar1) {
      fVar4 = *pfVar1;
      if (*param_1 <= fVar4) {
        FUN_0003b9ba();
        pfVar2 = pfVar1;
      }
      else {
        fVar3 = pfVar2[3];
        if (param_1 != pfVar1) {
          memmove(param_1 + 2,param_1,(int)pfVar1 - (int)param_1);
        }
        *param_1 = fVar4;
        param_1[1] = fVar3;
        pfVar2 = pfVar1;
      }
    }
  }
  return;
}
