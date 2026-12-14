// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198bd00、NAN、FUN_41989bcc、qIsNaN、FUN_41989f1c，操作全局量 LAB_4198a164、LAB_4198a32a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198a0c8
// 地址：0x4198a0c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198a0c8(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;

  iVar6 = *(int *)(param_5 + 0x10);
  if (param_6 == 1) {
    FUN_4198bd00(param_5 + 0x80);
    fVar13 = *(float *)(param_5 + 0x24);
    iVar5 = *(int *)(iVar6 + 0x44);
    fVar16 = *(float *)(param_5 + 0x1c);
    fVar15 = fVar13 + *(float *)(param_5 + 0x2c);
  }
  else {
    FUN_4198bd00(param_5 + 0x84);
    fVar13 = *(float *)(param_5 + 0x28);
    iVar5 = *(int *)(iVar6 + 0x48);
    fVar16 = *(float *)(param_5 + 0x20);
    fVar15 = fVar13 + *(float *)(param_5 + 0x30);
  }
  if ((iVar5 == 1) || (in_fpscr = in_fpscr & 0xfffffff, *(float *)(iVar6 + 0x3c) == 0.0)) {
    bVar2 = false;
  }
  else if (iVar5 == 2) {
    bVar2 = true;
  }
  else if (fVar15 == 0.0) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar13 < param_2) << 0x1f |
          (uint)(fVar13 == param_2) << 0x1e;
  fVar14 = param_2 + param_4;
  bVar1 = (byte)(uVar7 >> 0x18);
  fVar10 = fVar13;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != (NAN(fVar13) || NAN(param_2))) ||
     (uVar7 = in_fpscr & 0xfffffff | (uint)(fVar13 < fVar14) << 0x1f |
              (uint)(fVar13 == fVar14) << 0x1e, bVar1 = (byte)(uVar7 >> 0x18),
     (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != (NAN(fVar13) || NAN(fVar14)))) {
    uVar7 = uVar7 & 0xfffffff;
    if ((fVar15 < param_2) && (fVar15 < fVar14)) {
      if (fVar13 <= fVar14) {
        fVar10 = fVar15;
      }
      goto LAB_4198a164;
    }
    fVar9 = (float)FUN_41989bcc(fVar14,param_5,0,param_6);
    fVar10 = (float)FUN_41989bcc(param_2,param_5,0xffffffff,param_6);
    fVar11 = (float)FUN_41989bcc(param_2,param_5,1,param_6);
    uVar8 = uVar7 & 0xfffffff | (uint)(fVar9 < fVar11) << 0x1f | (uint)(fVar9 == fVar11) << 0x1e;
    uVar7 = uVar8 | (uint)(NAN(fVar9) || NAN(fVar11)) << 0x1c;
    bVar1 = (byte)(uVar8 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
      iVar5 = qIsNaN(fVar11);
      if (iVar5 != 0) {
        fVar11 = fVar9;
      }
    }
    else {
      fVar11 = fVar9;
    }
    uVar7 = uVar7 & 0xfffffff;
    if (fVar9 < fVar10) {
      fVar10 = fVar9;
    }
    else {
      iVar5 = qIsNaN(fVar10);
      if (iVar5 != 0) {
        fVar10 = fVar9;
      }
    }
    if (NAN(param_1)) {
      fVar12 = -param_1;
    }
    else {
      fVar12 = param_1;
    }
    if (fVar12 < *(float *)(iVar6 + 0x18)) {
      iVar5 = qIsNaN(fVar9);
      if ((iVar5 != 0) || (param_2 == fVar9)) {
        return;
      }
      if (param_6 == 1) {
        fVar13 = *(float *)(param_5 + 0x60);
        fVar15 = *(float *)(param_5 + 0x58);
      }
      else {
        fVar13 = *(float *)(param_5 + 100);
        fVar15 = *(float *)(param_5 + 0x5c);
      }
      if (*(float *)(iVar6 + 0x2c) != 0.0) {
        fVar16 = (fVar13 - fVar15) / *(float *)(iVar6 + 0x2c);
        if (fVar16 < 0.0) {
          fVar16 = -fVar16;
        }
        if (fVar16 <= fVar11 - fVar10) {
          if (0.0 <= fVar13 - fVar15) {
            fVar9 = fVar11;
          }
          else {
            fVar9 = fVar10;
          }
        }
      }
      fVar10 = fVar9;
      fVar15 = param_2 + (fVar10 - param_2) * 0.3;
      FUN_41989f1c(*(float *)(iVar6 + 0x30) * 0.3,0x3f800000,param_2,fVar15 - param_2,fVar15,param_5
                   ,0,1,param_6);
      fVar14 = fVar10 - fVar15;
      param_3 = *(float *)(iVar6 + 0x30) * 0.7;
      uVar3 = QEasingCurve::type();
      fVar13 = 1.0;
      param_2 = fVar15;
LAB_4198a32a:
      uVar4 = 0;
      goto LAB_4198a196;
    }
    uVar8 = uVar7 & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e;
    uVar7 = uVar8 | (uint)NAN(param_1) << 0x1c;
    bVar1 = (byte)(uVar8 >> 0x18);
    if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) &&
       (iVar5 = qIsNaN(fVar11), iVar5 == 0)) {
      if (fVar14 - param_2 != 0.0) {
        fVar13 = (fVar11 - param_2) / (fVar14 - param_2);
        if (fVar13 < 0.0) {
          fVar13 = -fVar13;
        }
        param_3 = param_3 * fVar13;
      }
      fVar10 = fVar11;
      if (*(float *)(iVar6 + 0x30) < param_3) {
        param_3 = *(float *)(iVar6 + 0x30);
      }
LAB_4198a3e4:
      uVar3 = QEasingCurve::type();
      fVar13 = 1.0;
      fVar14 = param_4;
      goto LAB_4198a32a;
    }
    uVar7 = uVar7 & 0xfffffff;
    if ((param_1 < 0.0) && (iVar5 = qIsNaN(fVar10), iVar5 == 0)) {
      if (fVar14 - param_2 != 0.0) {
        fVar13 = (fVar10 - param_2) / (fVar14 - param_2);
        if (fVar13 < 0.0) {
          fVar13 = -fVar13;
        }
        param_3 = param_3 * fVar13;
      }
      if (*(float *)(iVar6 + 0x30) < param_3) {
        param_3 = *(float *)(iVar6 + 0x30);
      }
      goto LAB_4198a3e4;
    }
    uVar8 = uVar7 & 0xfffffff | (uint)(fVar13 < fVar14) << 0x1f | (uint)(fVar13 == fVar14) << 0x1e;
    bVar1 = (byte)(uVar8 >> 0x18);
    fVar10 = fVar13;
    if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != (NAN(fVar13) || NAN(fVar14))) {
      if (fVar14 <= fVar15) {
        fVar10 = fVar14;
        goto LAB_4198a3e4;
      }
      uVar8 = uVar7 & 0xfffffff;
      fVar10 = fVar15;
    }
    fVar13 = (fVar10 - param_2) / param_4;
    uVar8 = uVar8 & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f;
    uVar7 = uVar8 | (uint)NAN(fVar13) << 0x1c;
    if ((byte)(uVar8 >> 0x1f) != ((byte)(uVar7 >> 0x1c) & 1)) {
      fVar13 = -fVar13;
    }
    fVar13 = (float)FUN_41988e90(fVar13,iVar6 + 0x10);
    if (!bVar2) {
      uVar3 = QEasingCurve::type();
      goto LAB_4198a32a;
    }
    fVar15 = *(float *)(iVar6 + 0x40);
    fVar13 = (fVar15 * 0.3) / param_3 + fVar13;
    uVar7 = uVar7 & 0xfffffff;
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    fVar14 = (float)QEasingCurve::valueForProgress(fVar13);
    fVar14 = (param_2 + fVar14 * param_4) - fVar10;
    uVar3 = FUN_4198bbf4(fVar14);
    uVar7 = uVar7 & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f;
    if (SUB41(uVar7 >> 0x1f,0) == NAN(fVar14)) {
      fVar9 = fVar14;
    }
    else {
      fVar9 = -fVar14;
    }
    fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(uVar7 >> 0x16) & 3);
    fVar11 = fVar16 * *(float *)(iVar6 + 0x3c) * fVar11;
    if (fVar11 < 0.0) {
      fVar16 = -fVar11;
    }
    else {
      fVar16 = fVar11;
    }
    if (fVar16 < fVar9) {
      fVar13 = ((fVar11 + fVar10) - param_2) / param_4;
      if (fVar13 < 0.0) {
        fVar13 = -fVar13;
      }
      fVar13 = (float)FUN_41988e90(fVar13,iVar6 + 0x10);
      fVar14 = fVar11;
    }
    uVar3 = QEasingCurve::type();
    fVar16 = fVar10 + fVar14;
    FUN_41989f1c(param_3,fVar13,param_2,param_4,fVar16,param_5,0,uVar3,param_6);
    uVar3 = QEasingCurve::type();
    fVar14 = -fVar14;
  }
  else {
LAB_4198a164:
    fVar15 = *(float *)(iVar6 + 0x40);
    fVar14 = fVar10 - param_2;
    uVar3 = QEasingCurve::type();
    fVar16 = param_2;
  }
  param_3 = fVar15 * 0.7;
  fVar13 = 1.0;
  uVar4 = 2;
  param_2 = fVar16;
LAB_4198a196:
  FUN_41989f1c(param_3,fVar13,param_2,fVar14,fVar10,param_5,uVar4,uVar3,param_6);
  return;
}
