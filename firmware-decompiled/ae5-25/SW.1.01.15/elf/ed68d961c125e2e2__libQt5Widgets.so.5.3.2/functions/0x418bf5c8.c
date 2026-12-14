// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418bf1c6、QApplication::focusWidget、QMetaObject::cast、QWidget::mapToGlobal、qt_tab_all_widgets，操作全局量 LAB_418bf830、LAB_418bf79c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_418bf5c8
// 地址：0x418bf5c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bf5c8(int param_1,int param_2)

{
  int iVar1;
  QWidget *this;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  QWidget *pQVar14;
  int iVar15;
  QWidget *this_00;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  int local_3c [3];
  int local_30;
  int local_2c;

  FUN_418bf1c6(local_3c,param_1);
  if (*(int *)(param_1 + 0x114) == 0) {
    uVar7 = (*(byte *)(param_1 + 0x110) & 0xf) >> 3;
  }
  else {
    uVar7 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x114) + 4) + 0x4c);
  }
  this = (QWidget *)QApplication::focusWidget();
  iVar2 = QMetaObject::cast((QObject *)&QAbstractButton::staticMetaObject);
  if (iVar2 != 0) {
    piVar8 = (int *)(local_3c[0] + 0x10 + *(int *)(local_3c[0] + 0xc) * 4);
    do {
      if ((int *)(local_3c[0] + 0x10 + *(int *)(local_3c[0] + 8) * 4) == piVar8) goto LAB_418bf830;
      piVar8 = piVar8 + -1;
    } while (iVar2 != *piVar8);
    iVar9 = *(int *)(this + 0x14);
    pQVar14 = (QWidget *)0x0;
    iVar19 = 0;
    iVar20 = -1;
    iVar15 = *(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x10);
    local_3c[1] = 0;
    local_3c[2] = 0;
    iVar16 = *(int *)(iVar9 + 0x1c) - *(int *)(iVar9 + 0x14);
    QWidget::mapToGlobal((QPoint *)&local_30);
    iVar1 = local_2c;
    iVar9 = local_30;
    iVar10 = iVar15 + local_30;
    iVar11 = iVar16 + local_2c;
    iVar12 = (iVar15 + local_30 * 2) / 2;
    iVar16 = (iVar16 + local_2c * 2) / 2;
    iVar15 = qt_tab_all_widgets();
    if (iVar15 == 0) {
      uVar13 = 0xb;
    }
    else {
      uVar13 = 1;
    }
    for (; iVar19 < *(int *)(local_3c[0] + 0xc) - *(int *)(local_3c[0] + 8); iVar19 = iVar19 + 1) {
      puVar4 = (undefined4 *)FUN_418c016c(local_3c,iVar19);
      this_00 = (QWidget *)*puVar4;
      if (this == this_00) goto switchD_418bf772_default;
      iVar15 = QWidget::window(this_00);
      iVar5 = QWidget::window(this);
      if ((((iVar15 != iVar5) || (iVar15 = QWidget::isEnabled(), iVar15 == 0)) ||
          (iVar15 = FUN_418739be(this_00,0x10), iVar15 != 0)) ||
         ((-1 < (int)((uint)*(byte *)(param_1 + 0x110) << 0x1c) &&
          (uVar3 = QWidget::focusPolicy(this_00), (uVar13 & ~uVar3) != 0))))
      goto switchD_418bf772_default;
      iVar15 = *(int *)(this_00 + 0x14);
      iVar17 = *(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10);
      iVar18 = *(int *)(iVar15 + 0x1c) - *(int *)(iVar15 + 0x14);
      local_3c[1] = 0;
      local_3c[2] = 0;
      QWidget::mapToGlobal((QPoint *)&local_30);
      iVar15 = (iVar17 + local_30 * 2) / 2;
      iVar5 = (iVar18 + local_2c * 2) / 2;
      if (((local_30 < iVar10) && (iVar9 < iVar17 + local_30)) &&
         ((param_2 == 0x1000013 || (param_2 == 0x1000015)))) {
        uVar3 = iVar5 - iVar16 >> 0x1f;
        iVar18 = (iVar5 - iVar16 ^ uVar3) - uVar3;
        iVar17 = iVar15 - iVar12;
LAB_418bf79c:
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        iVar17 = iVar17 + iVar18 * 0x10000;
      }
      else {
        if ((local_2c < iVar11) &&
           ((iVar1 < iVar18 + local_2c && ((param_2 == 0x1000012 || (param_2 == 0x1000014)))))) {
          uVar3 = iVar15 - iVar12 >> 0x1f;
          iVar18 = (iVar15 - iVar12 ^ uVar3) - uVar3;
          iVar17 = iVar5 - iVar16;
          goto LAB_418bf79c;
        }
        iVar17 = (iVar15 - iVar12) * (iVar15 - iVar12) +
                 (iVar5 - iVar16) * (iVar5 - iVar16) + 0x40000000;
      }
      if ((iVar20 < iVar17) && (pQVar14 != (QWidget *)0x0)) goto switchD_418bf772_default;
      switch(param_2) {
      case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
        bVar21 = SBORROW4(iVar12,iVar15);
        iVar18 = iVar12 - iVar15;
        bVar22 = iVar12 == iVar15;
        break;
      case 1:
                    /* WARNING: This code block may not be properly labeled as switch case */
        bVar21 = SBORROW4(iVar16,iVar5);
        iVar18 = iVar16 - iVar5;
        bVar22 = iVar16 == iVar5;
        break;
      case 2:
                    /* WARNING: This code block may not be properly labeled as switch case */
        bVar22 = SBORROW4(iVar12,iVar15);
        iVar5 = iVar12 - iVar15;
        goto LAB_418bf7dc;
      case 3:
                    /* WARNING: This code block may not be properly labeled as switch case */
        bVar22 = SBORROW4(iVar16,iVar5);
        iVar5 = iVar16 - iVar5;
LAB_418bf7dc:
        if (iVar5 < 0 != bVar22) {
          pQVar14 = this_00;
          iVar20 = iVar17;
        }
      default:
        goto switchD_418bf772_default;
      }
      if (!bVar22 && iVar18 < 0 == bVar21) {
        pQVar14 = this_00;
        iVar20 = iVar17;
      }
switchD_418bf772_default:
    }
    if (uVar7 == 0) {
      if (pQVar14 == (QWidget *)0x0) goto LAB_418bf830;
    }
    else {
      if (pQVar14 == (QWidget *)0x0) goto LAB_418bf830;
      if (((int)((uint)*(byte *)(*(int *)(iVar2 + 4) + 0x110) << 0x1e) < 0) &&
         ((int)((uint)*(byte *)(*(int *)(pQVar14 + 4) + 0x110) << 0x1f) < 0)) {
        QAbstractButton::click();
      }
    }
    if (param_2 + 0xfeffffeeU < 2) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    QWidget::setFocus(pQVar14,uVar6);
  }
LAB_418bf830:
  FUN_418c0236(local_3c);
  return;
}
