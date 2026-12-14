// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、QWidget::isVisible、QWidget::isMinimized、QWidget::mapFromGlobal、FUN_4188a94c，操作全局量 LAB_418e6aae、DAT_419a81a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418e6a8e
// 地址：0x418e6a8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e6a8e(undefined4 *param_1,QLayout *param_2,int *param_3)

{
  bool bVar1;
  byte bVar2;
  QWidget *pQVar3;
  int iVar4;
  undefined4 uVar5;
  QDockWidget *this;
  uint *puVar6;
  QToolBar *this_00;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte bVar10;
  QLayout *pQVar11;
  QLayout *pQVar12;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 *local_208;
  QRegion aQStack_204 [4];
  QPoint aQStack_200 [8];
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  undefined1 auStack_1e8 [452];

  pQVar3 = (QWidget *)QLayout::parentWidget(param_2);
  iVar4 = QWidget::isVisible(pQVar3);
  if (iVar4 == 0) {
LAB_418e6aae:
    *param_1 = &QListData::shared_null;
    return param_1;
  }
  pQVar3 = (QWidget *)QLayout::parentWidget(param_2);
  iVar4 = QWidget::isMinimized(pQVar3);
  if (((iVar4 != 0) || (*(int *)(param_2 + 0x414) != 0)) || (param_3 == (int *)0x0))
  goto LAB_418e6aae;
  pQVar12 = param_2 + 0x1d0;
  uVar5 = (**(code **)(*param_3 + 0x34))(param_3);
  QLayout::parentWidget(param_2);
  QWidget::mapFromGlobal(aQStack_200);
  iVar4 = FUN_4188a94c(pQVar12);
  if (iVar4 == 0) {
    FUN_418e75c4(pQVar12,param_2 + 0x10);
  }
  FUN_418e5794(&local_208,pQVar12,uVar5,aQStack_200);
  iVar4 = FUN_418dc2e8(&local_208);
  if (iVar4 == 0) {
    this = (QDockWidget *)FUN_418e7098(uVar5);
    bVar1 = false;
    if (this != (QDockWidget *)0x0) {
      puVar6 = (uint *)FUN_418e70b8(&local_208,1);
      bVar10 = 0;
      if (*puVar6 < 4) {
        bVar10 = (&DAT_419a81a8)[*puVar6];
      }
      bVar2 = QDockWidget::allowedAreas(this);
      if ((bVar10 & ~bVar2) == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    this_00 = (QToolBar *)FUN_418e7078(uVar5);
    if (this_00 != (QToolBar *)0x0) {
      puVar6 = (uint *)FUN_418e70b8(&local_208,1);
      if (*puVar6 < 4) {
        bVar10 = (&DAT_419a81a8)[*puVar6];
      }
      else {
        bVar10 = 0;
      }
      bVar2 = QToolBar::allowedAreas(this_00);
      if ((bVar10 & ~bVar2) == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    if (!bVar1) {
      FUN_418e70e0(&local_208);
    }
  }
  puVar8 = *(undefined4 **)(param_2 + 0x400);
  pQVar11 = param_2 + 0x400;
  if (local_208[3] - local_208[2] == puVar8[3] - puVar8[2]) {
    if (local_208 == puVar8) {
LAB_418e6c02:
      FUN_41892a76(param_1,pQVar11);
      goto LAB_418e6c0a;
    }
    piVar7 = local_208 + local_208[3] + 4;
    piVar9 = puVar8 + puVar8[3] + 4;
    do {
      if (local_208 + local_208[2] + 4 == piVar7) goto LAB_418e6c02;
      piVar7 = piVar7 + -1;
      piVar9 = piVar9 + -1;
    } while (*piVar7 == *piVar9);
  }
  FUN_418e7104(pQVar11,&local_208);
  iVar4 = FUN_418dc2e8(&local_208);
  if (iVar4 != 0) {
    FUN_418e5328(param_3,2);
    FUN_418e6a44(param_2,1);
    *param_1 = &QListData::shared_null;
    goto LAB_418e6c0a;
  }
  puVar8 = (undefined4 *)FUN_418e70b8(pQVar11,1);
  FUN_418e5328(param_3,*puVar8);
  FUN_418e7490(auStack_1e8,pQVar12);
  iVar4 = FUN_418e598c(auStack_1e8,&local_208,param_3);
  if (iVar4 == 0) {
LAB_418e6c3a:
    FUN_418e6a44(param_2,1);
    *param_1 = &QListData::shared_null;
  }
  else {
    FUN_418e4ae8(&local_1f8,auStack_1e8);
    FUN_41876a52(&local_1f0,auStack_1e8);
    if ((local_1f0 < local_1f8) || (local_1ec < local_1f4)) goto LAB_418e6c3a;
    FUN_418e4b3a(auStack_1e8);
    FUN_418e5b16(&local_218,auStack_1e8,pQVar11);
    *(undefined4 *)(param_2 + 0x404) = local_218;
    *(undefined4 *)(param_2 + 0x408) = uStack_214;
    *(undefined4 *)(param_2 + 0x40c) = uStack_210;
    *(undefined4 *)(param_2 + 0x410) = uStack_20c;
    pQVar3 = (QWidget *)QLayout::parentWidget(param_2);
    FUN_418d754a(aQStack_204,param_2 + 0xbc);
    QWidget::update(pQVar3,aQStack_204);
    QRegion::~QRegion(aQStack_204);
    FUN_418e75c4(param_2 + 0x10,auStack_1e8);
    FUN_418e6834(param_2,param_2 + 0x10,1);
    FUN_418e5428(param_2);
    puVar8 = local_208;
    local_208 = &QListData::shared_null;
    *param_1 = puVar8;
  }
  FUN_418e71ea(auStack_1e8);
LAB_418e6c0a:
  FUN_4189290c(&local_208);
  return param_1;
}
