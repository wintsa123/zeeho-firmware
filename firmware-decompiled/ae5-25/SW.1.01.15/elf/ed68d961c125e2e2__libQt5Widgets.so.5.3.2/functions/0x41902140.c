// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41901d4a、QLayout::parentWidget、FUN_418e7078、QMetaObject::cast、QToolBar::orientation，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41902140
// 地址：0x41902140
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41902140(int *param_1,QLayout *param_2,int *param_3)

{
  QToolBar *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  QLayout *pQVar17;
  bool bVar18;
  uint in_fpscr;
  float fVar19;
  int local_a4;
  int local_9c;
  int local_98;
  int local_8c;
  int local_78;
  int local_74;
  QStyleOptionToolBar aQStack_70 [76];

  if (param_2[0x28] != (QLayout)0x0) {
    FUN_41901d4a(param_2);
  }
  QLayout::parentWidget(param_2);
  this = (QToolBar *)FUN_418e7078();
  if (this == (QToolBar *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    iVar1 = QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject);
    iVar2 = QToolBar::orientation(this);
    piVar3 = (int *)QWidget::style((QWidget *)this);
    QStyleOptionToolBar::QStyleOptionToolBar(aQStack_70);
    QToolBar::initStyleOption((QStyleOptionToolBar *)this);
    iVar4 = FUN_41901878(param_2);
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0x35,aQStack_70,this);
    }
    iVar4 = QLayout::margin();
    iVar6 = QLayout::spacing(param_2);
    pQVar17 = param_2 + 0x14;
    iVar7 = (**(code **)(*piVar3 + 0x70))(piVar3,0x39,aQStack_70,this);
    iVar8 = FUN_41902d42(pQVar17);
    iVar14 = 0;
    iVar16 = 0;
    for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
      iVar10 = iVar11 * 0x24 + *(int *)(*(int *)(param_2 + 0x2c) + 0xc) + *(int *)(param_2 + 0x2c);
      if (*(char *)(iVar10 + 0x11) == '\0') {
        bVar18 = iVar14 == 0;
        iVar14 = iVar14 + 1;
        iVar12 = iVar6;
        if (bVar18) {
          iVar12 = 0;
        }
        iVar16 = iVar16 + iVar12 + *(int *)(iVar10 + 0xc);
      }
    }
    if (iVar14 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      fVar19 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
      if (iVar2 == 1) {
        iVar8 = *param_3;
      }
      else {
        iVar8 = param_3[1];
      }
      fVar19 = sqrtf(fVar19);
      iVar11 = (int)fVar19;
      if (iVar11 == 1) {
        iVar11 = 2;
      }
      iVar11 = __aeabi_idiv(iVar16,iVar11);
      local_9c = iVar11 + iVar6 + iVar7;
      iVar11 = (iVar8 + iVar4 * -2) - iVar5;
      if (local_9c < iVar11) {
        local_9c = iVar11;
      }
      if (iVar1 != 0) {
        FUN_41876a52(&local_78,*(int *)(iVar1 + 0x14) + 0x10);
        if (iVar2 == 1) {
          iVar11 = local_78;
        }
        else {
          iVar11 = local_74;
        }
        iVar11 = (iVar11 + iVar4 * -2) - iVar5;
        if (iVar11 <= local_9c) {
          local_9c = iVar11;
        }
      }
      local_a4 = 0;
      iVar11 = 0;
      local_8c = 0;
      while (iVar14 = FUN_41902d42(pQVar17), iVar11 < iVar14) {
        iVar14 = 0;
        iVar16 = 0;
        local_98 = -1;
        iVar10 = 0;
        do {
          iVar12 = *(int *)(param_2 + 0x2c) +
                   iVar11 * 0x24 + *(int *)(*(int *)(param_2 + 0x2c) + 0xc);
          if (*(char *)(iVar12 + 0x11) == '\0') {
            iVar13 = iVar6;
            if (iVar10 == 0) {
              iVar13 = 0;
            }
            iVar12 = iVar13 + iVar16 + *(int *)(iVar12 + 0xc);
            puVar9 = (undefined4 *)FUN_41902d4c(pQVar17,iVar11);
            (**(code **)(*(int *)*puVar9 + 8))(&local_78);
            if (iVar2 == 2) {
              iVar13 = local_78;
            }
            else {
              iVar13 = local_74;
            }
            if (iVar14 < iVar13) {
              iVar14 = iVar13;
            }
            if ((local_98 != -1) && (local_9c < iVar12)) {
              if ((1 < iVar10) && (local_9c < iVar6 + iVar16 + iVar7)) {
                iVar16 = iVar16 - (*(int *)(local_98 * 0x24 + *(int *)(param_2 + 0x2c) +
                                            *(int *)(*(int *)(param_2 + 0x2c) + 0xc) + 0xc) + iVar6)
                ;
                iVar11 = local_98;
              }
              break;
            }
            iVar10 = iVar10 + 1;
            iVar16 = iVar12;
            local_98 = iVar11;
          }
          iVar12 = FUN_41902d42(pQVar17);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar12);
        if (local_a4 < iVar16) {
          local_a4 = iVar16;
        }
        local_8c = local_8c + iVar14 + iVar6;
      }
      piVar3 = &local_78;
      local_a4 = iVar5 + iVar4 * 2 + iVar6 + iVar7 + local_a4;
      if (local_a4 < iVar8) {
        local_a4 = iVar8;
      }
      if (iVar1 != 0) {
        FUN_41876a52(piVar3,*(int *)(iVar1 + 0x14) + 0x10);
        if (iVar2 != 1) {
          local_78 = local_74;
        }
        if (local_78 <= local_a4) {
          local_a4 = local_78;
        }
      }
      local_78 = -1;
      local_74 = -1;
      if (iVar2 == 1) {
        piVar15 = piVar3;
      }
      else {
        piVar15 = &local_74;
      }
      *piVar15 = local_a4;
      if (iVar2 != 2) {
        piVar3 = &local_74;
      }
      *piVar3 = (iVar4 * 2 - iVar6) + local_8c;
      *param_1 = local_78;
      param_1[1] = local_74;
    }
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_70);
  }
  return param_1;
}
