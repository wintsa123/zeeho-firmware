// 功能：累计 AEC 谱能量统计：按帧计算平均谱功率并每 5 帧跟踪峰值、每 50 帧更新平滑最小值与过载指标。
// 名称：FUN_000817a0
// 地址：0x817a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000817a0(float *param_1,float *param_2)

{
  float *pfVar2;
  float *pfVar1;
  float fVar3;
  float fVar4;
  float fVar5;

  fVar4 = param_2[0x40] * param_2[0x40] * 0.5 + *param_2 * *param_2 * 0.5;
  pfVar1 = param_2 + 1;
  do {
    pfVar2 = pfVar1 + 1;
    fVar4 = fVar4 + pfVar1[0x41] * pfVar1[0x41] + *pfVar1 * *pfVar1;
    pfVar1 = pfVar2;
  } while (param_2 + 0x40 != pfVar2);
  fVar3 = param_1[1];
  param_1[1] = (float)((int)fVar3 + 1);
  fVar4 = *param_1 + fVar4 * 0.0078125;
  *param_1 = fVar4;
  if (4 < (int)fVar3 + 1) {
    param_1[1] = 0.0;
    *param_1 = 0.0;
    fVar4 = fVar4 * 0.00390625;
    param_1[2] = fVar4;
    if (0.0 < fVar4) {
      if (param_1[5] <= fVar4) {
        param_1[5] = param_1[5] * 1.001;
      }
      else {
        param_1[5] = fVar4;
      }
    }
    fVar3 = param_1[4];
    fVar5 = param_1[3];
    param_1[4] = (float)((int)fVar3 + 1);
    param_1[3] = fVar4 + fVar5;
    if (0x32 < (int)fVar3 + 1) {
      param_1[4] = 0.0;
      param_1[3] = 0.0;
      param_1[6] = (fVar4 + fVar5) / 50.0;
    }
  }
  return;
}
