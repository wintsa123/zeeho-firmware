// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_00061a3c
// 地址：0x61a3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00061a3c(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;

  memset(param_5,0,param_3 * 4);
  iVar1 = 0;
  do {
    if (param_3 != 0) {
      pfVar4 = *(float **)(param_2 + iVar1);
      iVar2 = *(int *)(*(int *)(param_1 + 0x30) + param_4 * 0xc);
      pfVar3 = param_5;
      do {
        fVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        *pfVar3 = *pfVar3 + fVar5 * *(float *)(iVar2 + iVar1);
        pfVar3 = pfVar3 + 1;
      } while (pfVar3 != param_5 + param_3);
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0xc);
  return;
}
