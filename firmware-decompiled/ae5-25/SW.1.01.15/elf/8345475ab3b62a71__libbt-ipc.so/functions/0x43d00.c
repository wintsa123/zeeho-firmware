// 功能：功能未能确认；可见对 cJSON_CreateArray、cJSON_CreateNumber 的调用。
// 名称：cJSON_CreateFloatArray
// 地址：0x43d00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int cJSON_CreateFloatArray(float *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;

  iVar1 = cJSON_CreateArray();
  if (iVar1 != 0 && 0 < param_2) {
    pfVar5 = param_1 + 1;
    piVar2 = (int *)cJSON_CreateNumber(SUB84((double)*param_1,0));
    while( true ) {
      iVar4 = 1;
      *(int **)(iVar1 + 8) = piVar2;
      piVar3 = piVar2;
      if (param_2 == 1) break;
      while( true ) {
        fVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        piVar2 = (int *)cJSON_CreateNumber(SUB84((double)fVar6,0));
        if (iVar4 == 0) break;
        iVar4 = iVar4 + 1;
        *piVar3 = (int)piVar2;
        piVar2[1] = (int)piVar3;
        piVar3 = piVar2;
        if (param_2 <= iVar4) {
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}
