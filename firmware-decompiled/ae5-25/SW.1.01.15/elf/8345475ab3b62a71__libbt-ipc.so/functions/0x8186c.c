// 功能：根据谱幅度计算 AEC 非线性过载抑制增益：逐频点平滑幅度并查表求幂、更新前后谱增益。
// 名称：FUN_0008186c
// 地址：0x8186c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0008186c(float param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;

  pfVar2 = (float *)&DAT_000be5d0;
  pfVar1 = (float *)&DAT_000be6d8;
  do {
    fVar3 = *param_3;
    if (param_1 < fVar3) {
      fVar3 = (1.0 - *pfVar1) * fVar3 + *pfVar1 * param_1;
      *param_3 = fVar3;
    }
    pfVar1 = pfVar1 + 1;
    fVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar3 = powf(fVar3,fVar4 * *(float *)(param_2 + 0xd574));
    *param_3 = fVar3;
    *param_4 = fVar3 * *param_4;
    param_4[0x41] = -(*param_3 * param_4[0x41]);
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
  } while (pfVar1 != (float *)&DAT_000be7dc);
  return;
}
