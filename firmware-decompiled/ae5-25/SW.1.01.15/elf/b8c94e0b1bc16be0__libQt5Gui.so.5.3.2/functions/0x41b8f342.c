// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b8f458、LAB_41b8f538，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b8f342
// 地址：0x41b8f342
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b8f342(float param_1,float param_2,float param_3,float param_4,float *param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;

  fVar13 = *param_5;
  fVar12 = param_5[1];
  fVar15 = fVar13 + param_5[2];
  fVar14 = fVar12 + param_5[3];
  if (fVar15 < param_1) {
    bVar5 = 2;
  }
  else {
    bVar5 = 0;
  }
  if (param_2 < fVar12) {
    bVar6 = 4;
  }
  else {
    bVar6 = 0;
  }
  if (fVar14 < param_2) {
    bVar1 = 8;
  }
  else {
    bVar1 = 0;
  }
  bVar1 = param_1 < fVar13 | bVar5 | bVar6 | bVar1;
  if (fVar15 < param_3) {
    bVar5 = 2;
  }
  else {
    bVar5 = 0;
  }
  if (param_4 < fVar12) {
    bVar6 = 4;
  }
  else {
    bVar6 = 0;
  }
  if (fVar14 < param_4) {
    bVar7 = 8;
  }
  else {
    bVar7 = 0;
  }
  bVar7 = param_3 < fVar13 | bVar5 | bVar6 | bVar7;
  if ((bVar1 & bVar7) == 0) {
    if (bVar1 == 0 && bVar7 == 0) {
      return 0;
    }
    fVar11 = param_3 - param_1;
    fVar10 = param_4 - param_2;
    if (fVar13 <= param_1) {
      if (fVar15 < param_1) {
        param_2 = param_2 - (fVar10 / fVar11) * (param_1 - fVar15);
        param_1 = fVar15;
      }
    }
    else {
      param_2 = param_2 + (fVar10 / fVar11) * (fVar13 - param_1);
      param_1 = fVar13;
    }
    if (fVar13 <= param_3) {
      if (fVar15 < param_3) {
        param_4 = param_4 - (fVar10 / fVar11) * (param_3 - fVar15);
        param_3 = fVar15;
      }
    }
    else {
      param_4 = param_4 + (fVar10 / fVar11) * (fVar13 - param_3);
      param_3 = fVar13;
    }
    if (param_2 < fVar12) {
      uVar4 = 4;
    }
    else {
      uVar4 = 0;
    }
    if (fVar14 < param_2) {
      uVar9 = 8;
    }
    else {
      uVar9 = 0;
    }
    if (fVar12 <= param_4) {
      if (fVar14 < param_4) {
        uVar2 = 0;
        uVar8 = 8;
        goto LAB_41b8f458;
      }
    }
    else {
      uVar2 = 4;
      if (fVar14 < param_4) {
        uVar8 = 8;
      }
      else {
        uVar8 = 0;
      }
LAB_41b8f458:
      if (((uVar4 | uVar9) & (uVar8 | uVar2)) != 0) goto LAB_41b8f538;
    }
    if (fVar12 <= param_2) {
      if (fVar14 < param_2) {
        param_1 = param_1 - (fVar11 / fVar10) * (param_2 - fVar14);
      }
    }
    else {
      param_1 = param_1 + (fVar11 / fVar10) * (fVar12 - param_2);
    }
    if (fVar12 <= param_4) {
      if (fVar14 < param_4) {
        param_3 = param_3 - (fVar11 / fVar10) * (param_4 - fVar14);
      }
    }
    else {
      param_3 = param_3 + (fVar11 / fVar10) * (fVar12 - param_4);
    }
    if (fVar15 < param_1) {
      bVar5 = 2;
    }
    else {
      bVar5 = 0;
    }
    bVar6 = 0;
    if (fVar15 < param_3) {
      bVar6 = 2;
    }
    if ((byte)((bVar6 | param_3 < fVar13) & (param_1 < fVar13 | bVar5)) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
LAB_41b8f538:
    uVar3 = 0;
  }
  return uVar3;
}
