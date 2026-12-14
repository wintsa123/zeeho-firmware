// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::cacheKey、QIcon::cacheKey、FUN_41b9cf2a、QRegion::isEmpty、QCursor::shape，操作全局量 LAB_41aec6ba、LAB_41aec944，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41aec5aa
// 地址：0x41aec5aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41aec5aa(QIcon *param_1,QIcon *param_2)

{
  int *piVar1;
  int *piVar2;
  QRegion *this;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  longlong lVar13;
  longlong lVar14;

  uVar6 = *(uint *)(param_1 + 8) & 0x3fffffff;
  if (0x56 < uVar6) {
    if (uVar6 == 0x79) {
      return 0;
    }
switchD_41aec5bc_caseD_31:
    return (uint)(uVar6 < 0x400);
  }
  switch(uVar6) {
  case 0:
  case 0x2b:
    return 1;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x4b:
    break;
  default:
    goto switchD_41aec5bc_caseD_31;
  case 0x40:
    uVar6 = QFont::operator==((QFont *)param_1,(QFont *)param_2);
    return uVar6;
  case 0x41:
  case 0x49:
    lVar13 = QPixmap::cacheKey((QPixmap *)**(undefined4 **)param_1);
    lVar14 = QPixmap::cacheKey((QPixmap *)**(undefined4 **)param_2);
    goto LAB_41aec6ba;
  case 0x42:
    uVar6 = QBrush::operator==((QBrush *)param_1,(QBrush *)param_2);
    return uVar6;
  case 0x43:
    uVar6 = QColor::operator==((QColor *)**(undefined4 **)param_1,(QColor *)**(undefined4 **)param_2
                              );
    return uVar6;
  case 0x44:
    uVar6 = QPalette::operator==((QPalette *)param_1,(QPalette *)param_2);
    return uVar6;
  case 0x45:
    lVar13 = QIcon::cacheKey(param_1);
    lVar14 = QIcon::cacheKey(param_2);
LAB_41aec6ba:
    if (lVar14 == lVar13) {
      return 1;
    }
    return 0;
  case 0x46:
    uVar6 = QImage::operator==((QImage *)**(undefined4 **)param_1,(QImage *)**(undefined4 **)param_2
                              );
    return uVar6;
  case 0x47:
    iVar5 = *(int *)**(undefined4 **)param_1;
    iVar9 = *(int *)(iVar5 + 4);
    iVar8 = *(int *)**(undefined4 **)param_2;
    if (iVar9 == *(int *)(iVar8 + 4)) {
      if (iVar5 == iVar8) {
        return 1;
      }
      iVar5 = iVar5 + *(int *)(iVar5 + 0xc);
      iVar3 = iVar5 + iVar9 * 8;
      iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + iVar9 * 8;
      do {
        if (iVar5 == iVar3) {
          return 1;
        }
        if (*(int *)(iVar3 + -8) != *(int *)(iVar8 + -8)) {
          return 0;
        }
        piVar1 = (int *)(iVar3 + -4);
        iVar3 = iVar3 + -8;
        piVar2 = (int *)(iVar8 + -4);
        iVar8 = iVar8 + -8;
      } while (*piVar1 == *piVar2);
    }
    break;
  case 0x48:
    this = (QRegion *)**(undefined4 **)param_1;
    iVar5 = *(int *)(*(int *)this + 4);
    if (iVar5 == 0) {
      this = (QRegion *)**(undefined4 **)param_2;
    }
    else {
      iVar8 = *(int *)**(undefined4 **)param_2;
      if (*(int *)(iVar8 + 4) != 0) {
        if (*(int *)this == iVar8) {
          return 1;
        }
        uVar6 = FUN_41b9cf2a(iVar5);
        return uVar6;
      }
    }
    uVar6 = QRegion::isEmpty(this);
    return uVar6;
  case 0x4a:
    iVar5 = QCursor::shape((QCursor *)**(undefined4 **)param_1);
    iVar8 = QCursor::shape((QCursor *)**(undefined4 **)param_2);
    return (uint)(iVar5 == iVar8);
  case 0x4c:
    uVar6 = QPen::operator==((QPen *)param_1,(QPen *)param_2);
    return uVar6;
  case 0x4d:
    if (*(int *)**(undefined4 **)param_1 == *(int *)**(undefined4 **)param_2) {
      fVar11 = (float)((int *)**(undefined4 **)param_1)[1];
      fVar12 = (float)((int *)**(undefined4 **)param_2)[1];
      fVar10 = fVar11 - fVar12;
      if (fVar10 < 0.0) {
        fVar10 = -fVar10;
      }
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (fVar12 < 0.0) {
        fVar12 = -fVar12;
      }
      if (fVar11 < fVar12) {
        fVar12 = fVar11;
      }
      return (uint)(fVar10 * 100000.0 <= fVar12);
    }
    break;
  case 0x4e:
    uVar6 = QTextFormat::operator==((QTextFormat *)param_1,(QTextFormat *)param_2);
    return uVar6;
  case 0x4f:
    pfVar7 = (float *)**(int **)param_2;
    pfVar4 = (float *)**(int **)param_1;
    if (((*pfVar4 == *pfVar7) && (pfVar4[1] == pfVar7[1])) &&
       ((pfVar4[2] == pfVar7[2] && ((pfVar4[3] == pfVar7[3] && (pfVar4[4] == pfVar7[4])))))) {
      return (uint)(pfVar4[5] == pfVar7[5]);
    }
    return 0;
  case 0x50:
    uVar6 = QTransform::operator==
                      ((QTransform *)**(undefined4 **)param_1,(QTransform *)**(undefined4 **)param_2
                      );
    return uVar6;
  case 0x51:
    pfVar4 = (float *)**(int **)param_1;
    pfVar7 = (float *)**(int **)param_2;
    if ((((((*pfVar4 == *pfVar7) && (pfVar4[1] == pfVar7[1])) && (pfVar4[2] == pfVar7[2])) &&
         ((pfVar4[3] == pfVar7[3] && (pfVar4[4] == pfVar7[4])))) &&
        ((pfVar4[5] == pfVar7[5] && ((pfVar4[6] == pfVar7[6] && (pfVar4[7] == pfVar7[7])))))) &&
       ((pfVar4[8] == pfVar7[8] &&
        (((((pfVar4[9] == pfVar7[9] && (pfVar4[10] == pfVar7[10])) && (pfVar4[0xb] == pfVar7[0xb]))
          && ((pfVar4[0xc] == pfVar7[0xc] && (pfVar4[0xd] == pfVar7[0xd])))) &&
         (pfVar4[0xe] == pfVar7[0xe])))))) {
      fVar12 = pfVar4[0xf];
      fVar11 = pfVar7[0xf];
LAB_41aec944:
      return (uint)(fVar12 == fVar11);
    }
    break;
  case 0x52:
    if (*(float *)param_1 == *(float *)param_2) {
      fVar12 = *(float *)(param_1 + 4);
      fVar11 = *(float *)(param_2 + 4);
      goto LAB_41aec944;
    }
    break;
  case 0x53:
    pfVar4 = (float *)**(int **)param_1;
    pfVar7 = (float *)**(int **)param_2;
    if ((*pfVar4 == *pfVar7) && (pfVar4[1] == pfVar7[1])) {
      fVar12 = pfVar4[2];
      fVar11 = pfVar7[2];
      goto LAB_41aec944;
    }
    break;
  case 0x54:
    pfVar4 = (float *)**(int **)param_1;
    pfVar7 = (float *)**(int **)param_2;
    if (((*pfVar4 == *pfVar7) && (pfVar4[1] == pfVar7[1])) && (pfVar4[2] == pfVar7[2])) {
      fVar12 = pfVar4[3];
      fVar11 = pfVar7[3];
      goto LAB_41aec944;
    }
    break;
  case 0x55:
    pfVar4 = (float *)**(int **)param_1;
    pfVar7 = (float *)**(int **)param_2;
    if (((pfVar4[1] == pfVar7[1]) && (pfVar4[2] == pfVar7[2])) && (pfVar4[3] == pfVar7[3])) {
      fVar12 = *pfVar4;
      fVar11 = *pfVar7;
      goto LAB_41aec944;
    }
    break;
  case 0x56:
    iVar5 = *(int *)**(undefined4 **)param_1;
    iVar9 = *(int *)(iVar5 + 4);
    iVar8 = *(int *)**(undefined4 **)param_2;
    if (iVar9 == *(int *)(iVar8 + 4)) {
      if (iVar5 == iVar8) {
        return 1;
      }
      iVar5 = iVar5 + *(int *)(iVar5 + 0xc);
      iVar3 = iVar5 + iVar9 * 8;
      iVar8 = iVar8 + *(int *)(iVar8 + 0xc) + iVar9 * 8;
      do {
        if (iVar5 == iVar3) {
          return 1;
        }
        fVar12 = *(float *)(iVar3 + -8) - *(float *)(iVar8 + -8);
        if (fVar12 < 0.0) {
          fVar12 = -fVar12;
        }
        if (1e-05 < fVar12) {
          return 0;
        }
        pfVar4 = (float *)(iVar3 + -4);
        iVar3 = iVar3 + -8;
        fVar12 = *pfVar4 - *(float *)(iVar8 + -4);
        if (fVar12 < 0.0) {
          fVar12 = -fVar12;
        }
        iVar8 = iVar8 + -8;
      } while (fVar12 <= 1e-05);
    }
  }
  return 0;
}
