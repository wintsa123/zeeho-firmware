// 功能：功能未能确认；检查条件 param_5 < 1。
// 名称：FUN_000af498
// 地址：0xaf498
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000af498(float param_1,float *param_2,float *param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;

  if (param_5 < 1) {
    iVar3 = 0;
  }
  else {
    pfVar4 = (float *)(param_4 + (param_6 - param_5) * 4);
    pfVar1 = param_3;
    pfVar2 = param_2;
    do {
      fVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      *pfVar2 = fVar6 + fVar5 * param_1;
      pfVar2 = pfVar2 + 1;
    } while (param_3 + param_5 != pfVar1);
    iVar3 = param_5;
  }
  if (iVar3 < param_6) {
    param_2 = param_2 + iVar3;
    pfVar2 = param_3 + iVar3;
    pfVar1 = (float *)(param_4 + (iVar3 - param_5) * 4);
    do {
      fVar6 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar5 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *param_2 = fVar6 + fVar5 * param_1;
      param_2 = param_2 + 1;
    } while (param_3 + param_6 != pfVar2);
  }
  return;
}
