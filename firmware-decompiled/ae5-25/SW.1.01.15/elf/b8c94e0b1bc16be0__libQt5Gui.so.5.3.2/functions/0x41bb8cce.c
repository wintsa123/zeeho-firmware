// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41ad8038，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb8cce
// 地址：0x41bb8cce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bb8cce(undefined4 *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  fVar3 = param_2[0x10];
  if (fVar3 == 0.0) {
    uVar2 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar2;
  }
  else {
    fVar7 = (float)VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = param_2[5];
    fVar8 = param_2[0xd];
    fVar5 = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
    if ((int)fVar3 < 4) {
      uVar2 = FUN_41ad8038(param_2[0xc] + fVar7 * *param_2);
      fVar8 = fVar8 + fVar5 * fVar6;
    }
    else {
      fVar9 = param_2[1];
      fVar4 = fVar7 * *param_2 + fVar5 * param_2[4] + param_2[0xc];
      if ((int)fVar3 < 0x10) {
        uVar2 = FUN_41ad8038(fVar4);
        fVar8 = fVar5 * fVar6 + fVar7 * fVar9 + fVar8;
      }
      else {
        fVar3 = fVar5 * param_2[7] + fVar7 * param_2[3] + param_2[0xf];
        fVar8 = fVar5 * fVar6 + fVar7 * fVar9 + fVar8;
        if (fVar3 == 1.0) {
          uVar2 = FUN_41ad8038(fVar4);
        }
        else {
          uVar2 = FUN_41ad8038(fVar4 / fVar3);
          fVar8 = fVar8 / fVar3;
        }
      }
    }
    uVar1 = FUN_41ad8038(fVar8);
    *param_1 = uVar2;
    param_1[1] = uVar1;
  }
  return param_1;
}
