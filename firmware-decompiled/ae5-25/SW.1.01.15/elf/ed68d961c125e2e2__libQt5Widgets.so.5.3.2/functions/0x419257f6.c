// 功能：QAbstractItemView：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x419257f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::mousePressEvent(QMouseEvent*) */

void __thiscall QAbstractItemView::mousePressEvent(QAbstractItemView *this,QMouseEvent *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  QModelIndex *pQVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  QPersistentModelIndex aQStack_64 [4];
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar8 = *(int *)(this + 4);
  iVar10 = iVar8 + 0x1a0;
  QBasicTimer::stop();
  FUN_4187399e(&local_60,param_1 + 0x14);
  (**(code **)(*(int *)this + 0xec))((QModelIndex *)&local_38,this,&local_60);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_64,(QModelIndex *)&local_38);
  iVar3 = FUN_4186e0fe(iVar10);
  if (iVar3 == 0) goto LAB_4192591a;
  if (*(int *)(iVar8 + 0x1e0) == 3) {
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
    iVar3 = FUN_41929900(iVar8,pQVar4);
    if (iVar3 != 0) goto LAB_4192591a;
  }
  pQVar4 = (QModelIndex *)FUN_4186e0fe(iVar10);
  QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
  uVar1 = QItemSelectionModel::isSelected(pQVar4);
  *(undefined1 *)(iVar8 + 0x1dc) = uVar1;
  QPersistentModelIndex::operator=((QPersistentModelIndex *)(iVar8 + 0x1cc),aQStack_64);
  *(undefined4 *)(iVar8 + 0x1d0) = *(undefined4 *)(param_1 + 0xc);
  pcVar9 = *(code **)(*(int *)this + 0x164);
  pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
  uVar5 = (*pcVar9)(this,pQVar4,param_1);
  if (uVar5 == 0) {
    bVar2 = 1;
  }
  else {
    bVar2 = QPersistentModelIndex::isValid();
    bVar2 = bVar2 ^ 1;
  }
  *(byte *)(iVar8 + 0x1ac) = bVar2;
  FUN_41929666(&local_58,iVar8);
  if ((int)(uVar5 << 0x1b) < 0) {
    local_48 = *(int *)(iVar8 + 0x1d4) - local_58;
    iStack_44 = *(int *)(iVar8 + 0x1d8) - local_54;
    (**(code **)(*(int *)this + 0xec))(&local_38,this,&local_48);
    iVar3 = FUN_418cd85a(&local_38);
    if (iVar3 == 0) {
      pcVar9 = *(code **)(*(int *)this + 0xe4);
      currentIndex();
      (*pcVar9)(&local_38,this,&local_48);
      FUN_418a7786(&local_50,&local_38);
      goto LAB_419258ba;
    }
  }
  else {
    local_50 = local_60;
    local_4c = local_5c;
LAB_419258ba:
    *(int *)(iVar8 + 0x1d4) = local_50 + local_58;
    *(int *)(iVar8 + 0x1d8) = local_4c + local_54;
  }
  pcVar9 = *(code **)(*(int *)this + 0x160);
  pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
  iVar3 = (*pcVar9)(this,pQVar4,0,param_1);
  if (iVar3 == 0) {
    iVar3 = QPersistentModelIndex::isValid();
    if (iVar3 != 0) {
      pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
      iVar3 = FUN_41923be6(*(undefined4 *)(iVar8 + 0x18c),pQVar4);
      if (iVar3 != 0) {
        uVar1 = *(undefined1 *)(iVar8 + 0x238);
        *(undefined1 *)(iVar8 + 0x238) = 0;
        piVar6 = (int *)FUN_4186e0fe(iVar10);
        pcVar9 = *(code **)(*piVar6 + 0x30);
        pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
        (*pcVar9)(piVar6,pQVar4,0);
        *(undefined1 *)(iVar8 + 0x238) = uVar1;
        local_38 = *(int *)(iVar8 + 0x1d4) - local_58;
        iStack_34 = *(int *)(iVar8 + 0x1d8) - local_54;
        local_30 = local_60;
        local_2c = local_5c;
        if ((int)(uVar5 << 0x1c) < 0) {
          pQVar4 = (QModelIndex *)FUN_4186e0fe(iVar10);
          QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
          iVar3 = QItemSelectionModel::isSelected(pQVar4);
          if (iVar3 == 0) {
            uVar7 = 2;
          }
          else {
            uVar7 = 4;
          }
          uVar5 = uVar5 & 0xfffffff7 | uVar7;
          *(uint *)(iVar8 + 0x1a8) = uVar7;
        }
        (**(code **)(*(int *)this + 0x154))(this,&local_38,uVar5);
        pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
        pressed(this,pQVar4);
        if (*(char *)(iVar8 + 0x238) != '\0') {
          iVar3 = QApplication::doubleClickInterval();
          QBasicTimer::start(iVar8 + 0x26c,(QObject *)(iVar3 + 100));
        }
        goto LAB_4192591a;
      }
    }
    piVar6 = (int *)FUN_4186e0fe(iVar10);
    local_38 = -1;
    iStack_34 = -1;
    local_30 = 0;
    local_2c = 0;
    (**(code **)(*piVar6 + 0x34))(piVar6,&local_38,2);
  }
LAB_4192591a:
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_64);
  return;
}
