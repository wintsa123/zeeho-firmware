// 功能：实现 keyboardSearch：查询、读取或获取所需数据；调用 QAbstractItemView::keyboardSearch、QPersistentModelIndex::operator_cast_to_QModelIndex_、currentIndex、FUN_418cd85a、QElapsedTimer::isValid，操作全局量 LAB_41926c24、LAB_41926d5e，根据条件分支处理，包含循环遍历。
// 名称：keyboardSearch
// 地址：0x41926b68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::keyboardSearch(QString const&) */

void __thiscall QAbstractItemView::keyboardSearch(QAbstractItemView *this,QString *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  QModelIndex *pQVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  QString *this_00;
  QPersistentModelIndex *this_01;
  bool bVar14;
  undefined8 uVar15;
  int local_a8;
  int iStack_a4;
  int iStack_a0;
  int *piStack_9c;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  int local_88;
  int local_84;
  int iStack_80;
  int *piStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int *piStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int *local_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined4 *local_48 [4];
  int local_38;
  int iStack_34;
  int local_30;
  int *piStack_2c;

  iVar11 = *(int *)(this + 4);
  this_01 = (QPersistentModelIndex *)(iVar11 + 0x1f0);
  piVar12 = *(int **)(iVar11 + 0x18c);
  pcVar13 = *(code **)(*piVar12 + 0x3c);
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
  iVar4 = (*pcVar13)(piVar12,pQVar3);
  if (iVar4 == 0) {
    return;
  }
  piVar12 = *(int **)(iVar11 + 0x18c);
  pcVar13 = *(code **)(*piVar12 + 0x40);
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
  iVar4 = (*pcVar13)(piVar12,pQVar3);
  if (iVar4 == 0) {
    return;
  }
  currentIndex();
  iVar4 = FUN_418cd85a(&local_38);
  if (iVar4 == 0) {
    piVar12 = *(int **)(iVar11 + 0x18c);
    pcVar13 = *(code **)(*piVar12 + 0x30);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_01);
    (*pcVar13)(&local_88,piVar12,0,0,pQVar3);
  }
  else {
    currentIndex();
  }
  iVar4 = QElapsedTimer::isValid();
  uVar15 = QElapsedTimer::restart();
  iVar9 = (int)((ulonglong)uVar15 >> 0x20);
  this_00 = (QString *)(iVar11 + 0x220);
  if ((*(int *)(*(int *)param_1 + 4) != 0) && (iVar4 != 0)) {
    uVar5 = QApplication::keyboardInputInterval();
    iVar4 = (int)uVar5 >> 0x1f;
    bVar14 = uVar5 < (uint)uVar15;
    if ((int)((iVar4 - iVar9) - (uint)bVar14) < 0 ==
        (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)bVar14))) {
      QString::append(this_00);
      iVar4 = 0;
      goto LAB_41926c24;
    }
  }
  QString::operator=(this_00,param_1);
  currentIndex();
  iVar4 = FUN_418cd85a(&local_38);
LAB_41926c24:
  iVar9 = *(int *)(iVar11 + 0x220);
  if (((1 < *(int *)(iVar9 + 4)) &&
      (iVar9 = QString::count(this_00,*(undefined2 *)
                                       (iVar9 + (*(int *)(iVar9 + 4) + -1) * 2 +
                                       *(int *)(iVar9 + 0xc)),1),
      iVar9 == *(int *)(*(int *)(iVar11 + 0x220) + 4))) || (iVar4 != 0)) {
    FUN_418cd89c(&local_38,&local_88);
    iVar4 = local_88;
    iVar9 = (**(code **)(**(int **)(iVar11 + 0x18c) + 0x3c))(*(int **)(iVar11 + 0x18c),&local_38);
    if (iVar4 < iVar9 + -1) {
      local_88 = local_88 + 1;
    }
    else {
      local_88 = 0;
    }
    (**(code **)(**(int **)(iVar11 + 0x18c) + 0x30))
              (&local_a8,*(int **)(iVar11 + 0x18c),local_88,local_84,&local_38);
    local_88 = local_a8;
    local_84 = iStack_a4;
    iStack_80 = iStack_a0;
    piStack_7c = piStack_9c;
  }
  local_78 = local_88;
  iStack_74 = local_84;
  local_70 = iStack_80;
  piStack_6c = piStack_7c;
  local_94 = &QListData::shared_null;
  local_90 = &QListData::shared_null;
  local_68 = -1;
  iStack_64 = -1;
  local_60 = 0;
  local_5c = (int *)0x0;
  local_58 = -1;
  iStack_54 = -1;
  iStack_50 = 0;
  piStack_4c = (int *)0x0;
  do {
    piVar12 = *(int **)(iVar11 + 0x18c);
    pcVar13 = *(code **)(*piVar12 + 0xa4);
    ::QVariant::QVariant((QVariant *)local_48,this_00);
    (*pcVar13)(&local_8c,piVar12,&local_78,0,(QVariant *)local_48,1,0x22);
    puVar1 = local_8c;
    local_8c = local_94;
    local_94 = puVar1;
    FUN_418cdada(&local_8c);
    ::QVariant::~QVariant((QVariant *)local_48);
    puVar2 = local_90;
    puVar1 = local_94;
    iVar4 = local_94[2];
    iVar9 = local_94[3] - iVar4;
    if (iVar9 == local_90[3] - local_90[2]) {
      if (local_94 == local_90) goto LAB_41926d5e;
      puVar8 = local_94 + local_94[3] + 4;
      puVar7 = local_94 + iVar4 + 4;
      puVar10 = local_90 + local_90[3] + 4;
      do {
        if (puVar7 == puVar8) goto LAB_41926d5e;
        puVar10 = puVar10 + -1;
        puVar8 = puVar8 + -1;
        iVar6 = FUN_418cd874(*puVar8,*puVar10);
      } while (iVar6 != 0);
    }
    if (iVar9 < 1) {
      local_5c = (int *)0x0;
      iStack_64 = -1;
      local_60 = 0;
      local_68 = -1;
    }
    else {
      piVar12 = (int *)puVar1[iVar4 + 4];
      local_68 = *piVar12;
      iStack_64 = piVar12[1];
      local_60 = piVar12[2];
      local_5c = (int *)piVar12[3];
    }
    if (puVar1 != puVar2) {
      FUN_41929d0e((QVariant *)local_48,&local_94);
      puVar1 = local_90;
      local_90 = local_48[0];
      local_48[0] = puVar1;
      FUN_418cdada((QVariant *)local_48);
    }
    iVar4 = FUN_418cd85a((QModelIndex *)&local_68);
    if (iVar4 != 0) {
      iVar4 = FUN_41923be6(*(undefined4 *)(iVar11 + 0x18c),(QModelIndex *)&local_68);
      if (iVar4 != 0) {
        setCurrentIndex(this,(QModelIndex *)&local_68);
LAB_41926d5e:
        FUN_418cdada(&local_90);
        FUN_418cdada(&local_94);
        return;
      }
      piVar12 = *(int **)(iVar11 + 0x18c);
      iVar9 = local_68 + 1;
      pcVar13 = *(code **)(*piVar12 + 0x3c);
      FUN_418cd89c((QVariant *)local_48,(QModelIndex *)&local_68);
      iVar4 = (*pcVar13)(piVar12,(QVariant *)local_48);
      if (iVar4 <= iVar9) {
        iVar9 = 0;
      }
      if (local_5c == (int *)0x0) {
        local_78 = -1;
        iStack_74 = -1;
        local_70 = 0;
        piStack_6c = local_5c;
      }
      else if (iVar9 == local_68) {
        local_70 = local_60;
        piStack_6c = local_5c;
        local_78 = iVar9;
        iStack_74 = iStack_64;
      }
      else {
        (**(code **)(*local_5c + 0x38))(&local_38);
        local_70 = local_30;
        piStack_6c = piStack_2c;
        local_78 = local_38;
        iStack_74 = iStack_34;
      }
      iVar4 = FUN_418cd85a(&local_58);
      if (iVar4 == 0) {
        local_58 = local_68;
        iStack_54 = iStack_64;
        iStack_50 = local_60;
        piStack_4c = local_5c;
      }
      else {
        iVar4 = FUN_418cd874(&local_58,(QModelIndex *)&local_68);
        if (iVar4 != 0) goto LAB_41926d5e;
      }
    }
    iVar4 = FUN_41929622(&local_78,&local_88);
    if ((iVar4 == 0) || (iVar4 = FUN_418cd85a((QModelIndex *)&local_68), iVar4 == 0))
    goto LAB_41926d5e;
  } while( true );
}
