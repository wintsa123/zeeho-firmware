// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0003c23e
// 地址：0x3c23e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c23e(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;

  pfVar1 = param_1;
  if (param_1 != param_2) {
    while (pfVar1 = pfVar1 + 1, param_2 != pfVar1) {
      fVar2 = *pfVar1;
      if (*param_1 <= fVar2) {
        FUN_0003c184();
      }
      else {
        if (param_1 != pfVar1) {
          memmove(param_1 + 1,param_1,(int)pfVar1 - (int)param_1);
        }
        *param_1 = fVar2;
      }
    }
  }
  return;
}
