// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000677c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00067774
// 地址：0x67774
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00067774(int param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_38;

  if (0 < param_5) {
    pfVar1 = param_2 + param_5 * 2;
    do {
      (**(code **)(param_1 + 0x1c))(param_4,&local_60);
      fVar3 = local_50 * local_38 - (local_44 * local_44 + local_48 * local_48) / 1.000001;
      if (fVar3 == 0.0) {
        *param_3 = 0.0;
        param_3[1] = 0.0;
      }
      else {
        fVar2 = ((local_48 * local_60 - local_44 * local_5c) - local_50 * local_58) / fVar3;
        fVar3 = ((local_48 * local_5c + local_44 * local_60) - local_50 * local_54) / fVar3;
        *param_3 = fVar2;
        param_3[1] = fVar3;
      }
      if (local_50 == 0.0) {
        *param_2 = 0.0;
        param_2[1] = 0.0;
        fVar3 = param_3[1] * param_3[1] + *param_3 * *param_3;
joined_r0x000677c2:
        if (16.0 <= fVar3) goto LAB_000677c4;
      }
      else {
        fVar2 = (-(local_60 + *param_3 * local_48) + -(fVar3 * local_44)) / local_50;
        fVar3 = (*param_3 * local_44 - (local_5c + local_48 * fVar3)) / local_50;
        *param_2 = fVar2;
        param_2[1] = fVar3;
        if (param_3[1] * param_3[1] + *param_3 * *param_3 < 16.0) {
          fVar3 = fVar3 * fVar3 + fVar2 * fVar2;
          goto joined_r0x000677c2;
        }
LAB_000677c4:
        *param_3 = 0.0;
        param_3[1] = 0.0;
        *param_2 = 0.0;
        param_2[1] = 0.0;
      }
      param_2 = param_2 + 2;
      param_4 = param_4 + 0x140;
      param_3 = param_3 + 2;
    } while (pfVar1 != param_2);
  }
  return;
}
