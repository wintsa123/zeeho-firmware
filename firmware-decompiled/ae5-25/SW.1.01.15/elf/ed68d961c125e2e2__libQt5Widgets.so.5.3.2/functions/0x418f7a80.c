// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41876a52、FUN_418f716c、QWidget::style、FUN_418fa8f6、QArrayData::allocate，操作全局量 LAB_418f7f38、LAB_418f7f22，根据条件分支处理，包含循环遍历。
// 名称：FUN_418f7a80
// 地址：0x418f7a80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f7a80(int param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QToolButton *pQVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  int iVar16;
  QWidget *this;
  int local_a0;
  int local_9c;
  QArrayData *local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;

  this = *(QWidget **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  iVar14 = param_1 + 0x114;
  FUN_41876a52(&local_70,*(int *)(this + 0x14) + 0x10);
  iVar2 = FUN_418f716c(*(undefined4 *)(param_1 + 0x108));
  piVar3 = (int *)QWidget::style(this);
  iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,5,0,this,0);
  iVar5 = FUN_418fa8f6(iVar14);
  iVar5 = iVar5 + 2;
  if (iVar5 < 1) {
    local_74 = (QArrayData *)&QArrayData::shared_null;
  }
  else {
    local_74 = (QArrayData *)QArrayData::allocate(0x24,4,iVar5,0);
    *(int *)(local_74 + 4) = iVar5;
    FUN_418f7178(local_74 + *(int *)(local_74 + 0xc),
                 local_74 + iVar5 * 0x24 + *(int *)(local_74 + 0xc));
  }
  uVar15 = 0;
  puVar6 = (undefined4 *)FUN_4187a734(&local_74);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0x7ffff;
  puVar6[3] = 0;
  *(undefined2 *)(puVar6 + 4) = 0x100;
  puVar6[5] = 0;
  if ((iVar4 != 1) && (uVar15 = 0, iVar4 != 8)) {
    uVar15 = 1;
  }
  iVar5 = FUN_4187a734(&local_74);
  *(undefined1 *)(iVar5 + 0x10) = uVar15;
  iVar5 = FUN_4187a734(&local_74);
  *(undefined1 *)(iVar5 + 0x11) = 1;
  if (iVar2 == 0) {
    iVar5 = 0;
    local_9c = 0;
    iVar9 = 0;
    local_a0 = 0;
    while( true ) {
      iVar16 = iVar5 + 1;
      iVar7 = FUN_418fa8f6(iVar14);
      if (iVar7 <= iVar5) break;
      (**(code **)(*(int *)this + 200))(&local_68,this,iVar5);
      iVar7 = local_64;
      iVar12 = local_68 + iVar9;
      iVar8 = FUN_418faa76(iVar14,iVar5);
      *(int *)(iVar8 + 0x38) = iVar12 + -1;
      *(int *)(iVar8 + 0x3c) = iVar7 + -1;
      *(int *)(iVar8 + 0x30) = iVar9;
      *(undefined4 *)(iVar8 + 0x34) = 0;
      if (local_9c < iVar7) {
        local_9c = iVar7;
      }
      (**(code **)(*(int *)this + 0xcc))(&local_68,this,iVar5);
      iVar9 = local_68;
      iVar13 = local_a0 + local_68;
      iVar8 = local_64 + -1;
      iVar7 = FUN_418faa76(iVar14,iVar5);
      *(int *)(iVar7 + 0x20) = local_a0;
      *(undefined4 *)(iVar7 + 0x24) = 0;
      *(int *)(iVar7 + 0x28) = iVar13 + -1;
      *(int *)(iVar7 + 0x2c) = iVar8;
      puVar6 = (undefined4 *)FUN_41878700(&local_74,iVar16);
      puVar6[2] = 0x7ffff;
      puVar6[3] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      *(undefined2 *)(puVar6 + 4) = 0x100;
      puVar6[5] = 0;
      iVar7 = FUN_418fa91c(iVar14,iVar5);
      iVar8 = FUN_41878700(&local_74,iVar16);
      *(int *)(iVar8 + 4) = (*(int *)(iVar7 + 0x38) - *(int *)(iVar7 + 0x30)) + 1;
      iVar7 = FUN_41878700(&local_74,iVar16);
      *(int *)(iVar7 + 0xc) = iVar9;
      iVar9 = FUN_41878700(&local_74,iVar16);
      *(undefined1 *)(iVar9 + 0x11) = 0;
      iVar9 = FUN_41878700(&local_74,iVar16);
      *(undefined1 *)(iVar9 + 0x10) = 1;
      if (*(char *)(param_1 + 0x13f) == '\0') {
        iVar9 = FUN_41878700(&local_74,iVar16);
        iVar7 = FUN_41878700(&local_74,iVar16);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar9 + 4);
      }
      iVar5 = iVar5 + 1;
      iVar9 = iVar12;
      local_a0 = iVar13;
    }
    iVar5 = local_70;
  }
  else {
    local_9c = 0;
    iVar9 = 0;
    local_a0 = 0;
    iVar5 = 0;
    while( true ) {
      iVar16 = iVar9 + 1;
      iVar7 = FUN_418fa8f6(iVar14);
      if (iVar7 <= iVar9) break;
      (**(code **)(*(int *)this + 200))(&local_60,this,iVar9);
      iVar7 = local_60;
      iVar12 = local_5c + iVar5;
      iVar8 = FUN_418faa76(iVar14,iVar9);
      *(int *)(iVar8 + 0x38) = iVar7 + -1;
      *(undefined4 *)(iVar8 + 0x30) = 0;
      *(int *)(iVar8 + 0x34) = iVar5;
      *(int *)(iVar8 + 0x3c) = iVar12 + -1;
      if (local_9c < iVar7) {
        local_9c = iVar7;
      }
      (**(code **)(*(int *)this + 0xcc))(&local_60,this,iVar9);
      iVar5 = local_5c;
      iVar8 = local_60 + -1;
      iVar13 = local_a0 + local_5c;
      iVar7 = FUN_418faa76(iVar14,iVar9);
      *(int *)(iVar7 + 0x24) = local_a0;
      *(int *)(iVar7 + 0x28) = iVar8;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(int *)(iVar7 + 0x2c) = iVar13 + -1;
      puVar6 = (undefined4 *)FUN_41878700(&local_74,iVar16);
      puVar6[2] = 0x7ffff;
      puVar6[3] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      *(undefined2 *)(puVar6 + 4) = 0x100;
      puVar6[5] = 0;
      iVar7 = FUN_418fa91c(iVar14,iVar9);
      iVar8 = FUN_41878700(&local_74,iVar16);
      *(int *)(iVar8 + 4) = (*(int *)(iVar7 + 0x3c) - *(int *)(iVar7 + 0x34)) + 1;
      iVar7 = FUN_41878700(&local_74,iVar16);
      *(int *)(iVar7 + 0xc) = iVar5;
      iVar5 = FUN_41878700(&local_74,iVar16);
      *(undefined1 *)(iVar5 + 0x11) = 0;
      iVar5 = FUN_41878700(&local_74,iVar16);
      *(undefined1 *)(iVar5 + 0x10) = 1;
      if (*(char *)(param_1 + 0x13f) == '\0') {
        iVar5 = FUN_41878700(&local_74,iVar16);
        iVar7 = FUN_41878700(&local_74,iVar16);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar5 + 4);
      }
      iVar9 = iVar9 + 1;
      iVar5 = iVar12;
      local_a0 = iVar13;
    }
    iVar5 = local_6c;
  }
  puVar6 = (undefined4 *)FUN_41878700((QVector *)&local_74,iVar16);
  puVar6[2] = 0x7ffff;
  puVar6[3] = 0;
  *(undefined2 *)(puVar6 + 4) = 0x100;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[5] = 0;
  if (iVar4 == 2) {
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    if (iVar4 != 8) {
      uVar15 = 1;
    }
  }
  iVar4 = FUN_41878700((QVector *)&local_74,iVar16);
  *(undefined1 *)(iVar4 + 0x10) = uVar15;
  iVar4 = FUN_41878700((QVector *)&local_74,iVar16);
  *(undefined1 *)(iVar4 + 0x11) = 1;
  if (local_a0 < iVar5) {
    iVar4 = iVar5;
  }
  else {
    iVar4 = local_a0;
  }
  qGeomCalc((QVector *)&local_74,0,*(int *)(local_74 + 4),0,iVar4,0);
  iVar4 = 0;
  while (iVar9 = FUN_418fa8f6(iVar14), pQVar1 = local_74, iVar4 < iVar9) {
    iVar9 = iVar4 * 0x24 + 0x24 + *(int *)(local_74 + 0xc);
    if (iVar2 == 0) {
      iVar7 = FUN_418faa76(iVar14,iVar4);
      iVar16 = *(int *)(pQVar1 + iVar9 + 0x1c);
      iVar9 = *(int *)(pQVar1 + iVar9 + 0x20);
      *(int *)(iVar7 + 0x10) = iVar16;
      *(undefined4 *)(iVar7 + 0x14) = 0;
      *(int *)(iVar7 + 0x18) = iVar16 + iVar9 + -1;
      *(int *)(iVar7 + 0x1c) = local_9c + -1;
    }
    else {
      iVar7 = FUN_418faa76(iVar14,iVar4);
      iVar16 = *(int *)(pQVar1 + iVar9 + 0x1c);
      iVar9 = *(int *)(pQVar1 + iVar9 + 0x20);
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(int *)(iVar7 + 0x14) = iVar16;
      *(int *)(iVar7 + 0x18) = local_9c + -1;
      *(int *)(iVar7 + 0x1c) = iVar16 + iVar9 + -1;
    }
    iVar4 = iVar4 + 1;
  }
  if (((*(char *)(param_1 + 0x13d) == '\0') || (iVar9 == 0)) || (local_a0 <= iVar5)) {
    QWidget::hide(*(QWidget **)(param_1 + 0x118));
    QWidget::hide(*(QWidget **)(param_1 + 0x11c));
    goto LAB_418f7f38;
  }
  iVar4 = FUN_418f71d0(param_1);
  iVar14 = iVar5 - iVar4;
  if (iVar2 == 0) {
    iVar9 = QWidget::layoutDirection();
    iVar7 = *(int *)(this + 0x14);
    local_40 = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
    iStack_3c = *(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14);
    local_2c = local_6c + -1;
    local_48 = iVar2;
    iStack_44 = iVar2;
    local_38 = iVar14;
    local_34 = iVar2;
    iStack_30 = iVar5 + -1;
    QStyle::visualRect((QStyle *)&local_58,iVar9,&local_48,&local_38);
    piVar3 = (int *)QWidget::style(this);
    iVar5 = (local_4c - iStack_54) + 1;
    iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,0x54,0,this);
    iVar4 = iVar4 / 2;
    if (iVar9 == 0) {
      FUN_418fa6e6(*(undefined4 *)(param_1 + 0x11c),local_58,iStack_54,iVar4,iVar5);
      FUN_418fa6e6(*(undefined4 *)(param_1 + 0x118),(local_50 - iVar4) + iVar2,iStack_54,iVar4,iVar5
                  );
      QToolButton::setArrowType(*(QToolButton **)(param_1 + 0x11c),3);
      uVar11 = 4;
      goto LAB_418f7f22;
    }
    FUN_418fa6e6(*(undefined4 *)(param_1 + 0x118),local_58,iStack_54,iVar4,iVar5);
    FUN_418fa6e6(*(undefined4 *)(param_1 + 0x11c),(local_50 - iVar4) + iVar2,iStack_54,iVar4,iVar5);
    QToolButton::setArrowType(*(QToolButton **)(param_1 + 0x118),3);
    pQVar10 = *(QToolButton **)(param_1 + 0x11c);
    uVar11 = 4;
  }
  else {
    iVar4 = iVar4 / 2;
    FUN_418fa6e6(*(undefined4 *)(param_1 + 0x11c),0,iVar14,local_70,iVar4);
    QToolButton::setArrowType(*(QToolButton **)(param_1 + 0x11c),1);
    FUN_418fa6e6(*(undefined4 *)(param_1 + 0x118),0,((iVar5 + -1) - iVar4) + 1,local_70,iVar4);
    uVar11 = 2;
LAB_418f7f22:
    pQVar10 = *(QToolButton **)(param_1 + 0x118);
  }
  QToolButton::setArrowType(pQVar10,uVar11);
  QWidget::setEnabled(*(QWidget **)(param_1 + 0x11c),0 < *(int *)(param_1 + 0x110));
  QWidget::setEnabled(*(QWidget **)(param_1 + 0x118),iVar14 <= local_a0 - *(int *)(param_1 + 0x110))
  ;
  QWidget::show(*(QWidget **)(param_1 + 0x11c));
  QWidget::show(*(QWidget **)(param_1 + 0x118));
LAB_418f7f38:
  FUN_418f84ba(param_1,0);
  (**(code **)(*(int *)this + 0xd8))(this);
  iVar2 = FUN_4186e0b6(local_74);
  if (iVar2 == 0) {
    QArrayData::deallocate(local_74,0x24,4);
  }
  return;
}
