// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013c9c
// 地址：0x13c9c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013c9c(float *param_1,undefined4 *param_2,int param_3,int param_4,float *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  uint in_fpscr;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;

  pfVar7 = (float *)((int)param_5 + param_4 * -3);
  if (param_1 < pfVar7) {
    if (param_4 == 1 && param_3 == 1) {
      pfVar3 = param_1;
      pfVar4 = (float *)((int)param_1 + 2);
      do {
        puVar1 = (undefined4 *)((int)param_2 + 1);
        uVar8 = *param_2;
        puVar5 = (undefined4 *)((int)param_2 + 3);
        param_1 = pfVar3 + 1;
        puVar2 = (undefined4 *)((int)param_2 + 2);
        param_2 = param_2 + 1;
        fVar9 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar3 = fVar9 * 4.656613e-10;
        *(float *)((int)pfVar3 + 1) = fVar10 * 4.656613e-10;
        *pfVar4 = fVar11 * 4.656613e-10;
        *(float *)((int)pfVar4 + 1) = fVar12 * 4.656613e-10;
        pfVar3 = param_1;
        pfVar4 = pfVar4 + 1;
      } while (param_1 < pfVar7);
    }
    else {
      pfVar3 = (float *)(param_4 * 2 + (int)param_1);
      do {
        puVar1 = (undefined4 *)((int)param_2 + param_3);
        uVar8 = *param_2;
        pfVar4 = (float *)((int)param_1 + param_4);
        pfVar6 = (float *)((int)pfVar3 + param_4);
        puVar2 = (undefined4 *)((int)param_2 + param_3 * 2);
        puVar5 = (undefined4 *)((int)param_2 + param_3 * 3);
        param_2 = param_2 + param_3;
        fVar9 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = (float)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
        *param_1 = fVar9 * 4.656613e-10;
        param_1 = param_1 + param_4;
        *pfVar4 = fVar10 * 4.656613e-10;
        *pfVar3 = fVar11 * 4.656613e-10;
        pfVar3 = pfVar3 + param_4;
        *pfVar6 = fVar12 * 4.656613e-10;
      } while (param_1 < pfVar7);
    }
  }
  for (; param_1 < param_5; param_1 = (float *)((int)param_1 + param_4)) {
    uVar8 = *param_2;
    param_2 = (undefined4 *)((int)param_2 + param_3);
    fVar9 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    *param_1 = fVar9 * 4.656613e-10;
  }
  return;
}
