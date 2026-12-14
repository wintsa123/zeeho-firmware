// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b8f210，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b8f2ae
// 地址：0x41b8f2ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8f2ae(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *extraout_r2;
  int *extraout_r3;
  float fVar6;
  float *extraout_s12;
  float *pfVar7;
  float *extraout_s13;
  float fVar8;
  undefined8 uVar9;

  uVar9 = FUN_41b8f210(param_1[1],*(undefined4 *)(param_2 + 4));
  pfVar4 = (float *)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 == 0) {
    fVar8 = *pfVar4;
    if ((float)extraout_s13 < (float)extraout_s12) {
      pfVar4 = extraout_s12;
    }
    if ((float)extraout_s12 <= (float)extraout_s13) {
      pfVar4 = (float *)0x1;
      pfVar7 = extraout_s12;
    }
    else {
      pfVar7 = extraout_s13;
    }
    fVar6 = extraout_r2[1];
    pfVar5 = pfVar4;
    fVar1 = fVar8;
    fVar2 = *param_1;
    pfVar3 = extraout_s13;
    if ((float)extraout_s13 < (float)extraout_s12) {
      pfVar5 = (float *)0xffffffff;
      fVar1 = *param_1;
      fVar2 = fVar8;
      pfVar3 = pfVar4;
    }
    if ((((float)pfVar7 <= fVar6) && (fVar6 < (float)pfVar3)) &&
       (fVar2 + ((fVar1 - fVar2) / ((float)pfVar3 - (float)pfVar7)) * (fVar6 - (float)pfVar7) <=
        *extraout_r2)) {
      *extraout_r3 = *extraout_r3 + (int)pfVar5;
    }
  }
  return;
}
