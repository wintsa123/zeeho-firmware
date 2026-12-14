// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、FUN_418e7078、QWidget::style、QStyleOptionToolBar::QStyleOptionToolBar、QToolBar::initStyleOption，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41901d4a
// 地址：0x41901d4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41901d4a(QLayout *param_1)

{
  int iVar1;
  int iVar2;
  QWidget *pQVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  QLayout *pQVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  QLayout QVar20;
  int iVar21;
  int iVar22;
  code *pcVar23;
  undefined4 uVar24;
  QLayout *pQVar25;
  QLayout *pQVar26;
  QLayout *pQVar27;
  QLayout *pQVar28;
  QLayout *pQVar29;
  int iVar30;
  bool bVar31;
  QLayout *local_ac;
  undefined4 *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  QStyleOptionToolBar aQStack_70 [76];

  if (param_1[0x28] != (QLayout)0x0) {
    QLayout::parentWidget(param_1);
    pQVar3 = (QWidget *)FUN_418e7078();
    if (pQVar3 != (QWidget *)0x0) {
      piVar4 = (int *)QWidget::style(pQVar3);
      QStyleOptionToolBar::QStyleOptionToolBar(aQStack_70);
      QToolBar::initStyleOption((QStyleOptionToolBar *)pQVar3);
      iVar5 = FUN_41901878(param_1);
      iVar6 = 0;
      if (iVar5 != 0) {
        iVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,0x35,aQStack_70,pQVar3);
      }
      iVar5 = QLayout::margin();
      iVar7 = QLayout::spacing(param_1);
      iVar8 = (**(code **)(*piVar4 + 0x70))(piVar4,0x39,aQStack_70,pQVar3);
      uVar9 = QToolBar::orientation((QToolBar *)pQVar3);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      if (uVar9 == 2) {
        pQVar25 = param_1 + 0x20;
      }
      else {
        pQVar25 = param_1 + 0x24;
      }
      iVar10 = (**(code **)(*piVar4 + 0x70))(piVar4,0x35,aQStack_70,pQVar3);
      pQVar28 = param_1 + 0x18;
      *(int *)pQVar25 = iVar10;
      local_ac = param_1 + 0x1c;
      pQVar26 = local_ac;
      if (uVar9 == 2) {
        pQVar26 = pQVar28;
      }
      iVar10 = (**(code **)(*piVar4 + 0x70))(piVar4,0x35,aQStack_70,pQVar3);
      pQVar29 = param_1 + 0x14;
      *(int *)pQVar26 = iVar10;
      param_1[0x29] = (QLayout)0x0;
      param_1[0x2a] = (QLayout)0x0;
      iVar10 = FUN_41902d42(pQVar29);
      iVar10 = iVar10 + 1;
      if (iVar10 < 1) {
        local_8c = &QArrayData::shared_null;
      }
      else {
        local_8c = (undefined4 *)FUN_4187836a(iVar10,0);
        local_8c[1] = iVar10;
        FUN_419016f6((int)local_8c + local_8c[3],(int)local_8c + iVar10 * 0x24 + local_8c[3]);
      }
      iVar10 = 0;
      iVar30 = 0;
      pQVar27 = pQVar28;
      if (uVar9 != 1) {
        pQVar27 = local_ac;
      }
      for (; iVar11 = FUN_41902d42(pQVar29), iVar10 < iVar11; iVar10 = iVar10 + 1) {
        puVar12 = (undefined4 *)FUN_41902d4c(pQVar29,iVar10);
        piVar4 = (int *)*puVar12;
        (**(code **)(*piVar4 + 0x10))(&local_88,piVar4);
        (**(code **)(*piVar4 + 0xc))(&local_80,piVar4);
        iVar1 = iStack_7c;
        iVar11 = local_80;
        (**(code **)(*piVar4 + 8))(&local_78,piVar4);
        iVar2 = iStack_74;
        iVar17 = local_78;
        uVar13 = (**(code **)(*piVar4 + 0x14))(piVar4);
        iVar14 = (**(code **)(*piVar4 + 0x20))(piVar4);
        QVar20 = param_1[0x29];
        if (QVar20 == (QLayout)0x0) {
          if ((uVar13 & uVar9) == 0) {
            QVar20 = (QLayout)0x0;
          }
          else {
            QVar20 = (QLayout)0x1;
          }
        }
        param_1[0x29] = QVar20;
        iVar15 = (**(code **)(*piVar4 + 0x34))(piVar4);
        if (iVar15 != 0) {
          pQVar3 = (QWidget *)(**(code **)(*piVar4 + 0x34))(piVar4);
          iVar15 = QWidget::sizePolicy(pQVar3);
          if (iVar15 << 0xe < 0) {
            param_1[0x2b] = (QLayout)0x1;
          }
        }
        if (iVar14 == 0) {
          if (iVar30 == 0) {
            if (uVar9 == 1) {
              iVar21 = *(int *)(param_1 + 0x20);
              pQVar16 = param_1 + 0x20;
              iVar15 = iVar11;
            }
            else {
              iVar21 = *(int *)(param_1 + 0x24);
              pQVar16 = param_1 + 0x24;
              iVar15 = iVar1;
            }
            *(int *)pQVar16 = iVar21 + iVar15;
          }
          if (uVar9 == 2) {
            iVar15 = *(int *)(param_1 + 0x20);
            iVar21 = iVar11;
          }
          else {
            iVar15 = *(int *)(param_1 + 0x24);
            iVar21 = iVar1;
          }
          if (iVar21 < iVar15) {
            *(int *)pQVar25 = iVar15;
          }
          else {
            *(int *)pQVar25 = iVar21;
          }
          bVar31 = iVar30 == 0;
          iVar30 = iVar30 + 1;
          if (bVar31) {
            iVar15 = 0;
          }
          else {
            iVar15 = iVar7;
          }
          if (uVar9 != 1) {
            iVar21 = iVar2;
          }
          else {
            iVar21 = iVar17;
          }
          if (uVar9 != 1) {
            iVar22 = *(int *)(param_1 + 0x1c);
          }
          else {
            iVar22 = *(int *)(param_1 + 0x18);
          }
          iVar19 = iVar21 + iVar15;
          if (uVar9 != 2) {
            iVar19 = iVar2;
          }
          *(int *)pQVar27 = iVar22 + iVar21 + iVar15;
          if (uVar9 != 2) {
            iVar15 = *(int *)(param_1 + 0x1c);
          }
          else {
            iVar15 = *(int *)(param_1 + 0x18);
            iVar19 = iVar17;
          }
          if (iVar19 < iVar15) {
            *(int *)pQVar26 = iVar15;
          }
          else {
            *(int *)pQVar26 = iVar19;
          }
        }
        iVar15 = FUN_41878700(&local_8c,iVar10);
        if (uVar9 != 1) {
          iVar17 = iVar2;
        }
        *(int *)(iVar15 + 4) = iVar17;
        iVar17 = FUN_41878700(&local_8c,iVar10);
        if (uVar9 == 1) {
          uVar24 = local_88;
        }
        else {
          uVar24 = local_84;
        }
        *(undefined4 *)(iVar17 + 8) = uVar24;
        iVar17 = FUN_41878700(&local_8c,iVar10);
        if (uVar9 != 1) {
          iVar11 = iVar1;
        }
        *(int *)(iVar17 + 0xc) = iVar11;
        iVar11 = FUN_41878700(&local_8c,iVar10);
        pcVar23 = *(code **)(*piVar4 + 0x34);
        *(bool *)(iVar11 + 0x10) = (uVar13 & uVar9) != 0;
        if (uVar9 == 1) {
          pQVar3 = (QWidget *)(*pcVar23)();
          uVar13 = QWidget::sizePolicy(pQVar3);
          puVar18 = (uint *)FUN_41878700(&local_8c,iVar10);
          uVar13 = uVar13 & 0xff;
        }
        else {
          pQVar3 = (QWidget *)(*pcVar23)(piVar4);
          uVar13 = QWidget::sizePolicy(pQVar3);
          puVar18 = (uint *)FUN_41878700(&local_8c,iVar10);
          uVar13 = (uVar13 & 0xffff) >> 8;
        }
        *puVar18 = uVar13;
        iVar11 = FUN_41878700(&local_8c,iVar10);
        *(char *)(iVar11 + 0x11) = (char)iVar14;
      }
      if (local_8c != *(undefined4 **)(param_1 + 0x2c)) {
        FUN_41878376(&local_88,&local_8c);
        uVar24 = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_1 + 0x2c) = local_88;
        local_88 = uVar24;
        FUN_41878336(&local_88);
      }
      if (uVar9 == 1) {
        pQVar25 = param_1 + 0x20;
      }
      else {
        pQVar25 = param_1 + 0x24;
      }
      param_1[0x2a] = (QLayout)(iVar30 == 0);
      if (uVar9 == 1) {
        iVar10 = *(int *)(param_1 + 0x20);
      }
      else {
        iVar10 = *(int *)(param_1 + 0x24);
      }
      *(int *)pQVar25 = iVar10 + iVar6;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar5 * 2;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar5 * 2;
      iVar10 = FUN_41902d42(pQVar29);
      if (1 < iVar10) {
        *(int *)pQVar25 = *(int *)pQVar25 + iVar7 + iVar8;
      }
      if (uVar9 == 1) {
        iVar7 = *(int *)(param_1 + 0x18);
        local_ac = pQVar28;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x1c);
      }
      *(int *)local_ac = iVar7 + iVar6;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar5 * 2;
      *(int *)(param_1 + 0x1c) = iVar5 * 2 + *(int *)(param_1 + 0x1c);
      param_1[0x28] = (QLayout)0x0;
      FUN_41878336(&local_8c);
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_70);
    }
  }
  return;
}
