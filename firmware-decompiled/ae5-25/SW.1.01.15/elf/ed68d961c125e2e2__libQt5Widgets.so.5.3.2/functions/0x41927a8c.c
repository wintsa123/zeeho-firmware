// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QAbstractItemView::mouseMoveEvent、FUN_4187399e、state、FUN_41929666、QApplication::startDragDistance，操作全局量 LAB_41927b9c，根据条件分支处理，读写参数对象字段。
// 名称：mouseMoveEvent
// 地址：0x41927a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::mouseMoveEvent(QMouseEvent*) */

void __thiscall QAbstractItemView::mouseMoveEvent(QAbstractItemView *this,QMouseEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QModelIndex *pQVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  QPersistentModelIndex aQStack_64 [4];
  int local_60;
  int local_5c;
  undefined1 auStack_58 [16];
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  piVar6 = *(int **)(this + 4);
  FUN_4187399e(&local_60,param_1 + 0x14);
  iVar1 = state(this);
  if (iVar1 == 4) {
    return;
  }
  iVar1 = state(this);
  if (iVar1 == 5) {
    return;
  }
  iVar1 = state(this);
  if (iVar1 == 1) {
    FUN_41929666((QModelIndex *)&local_38,piVar6);
    local_60 = (piVar6[0x75] - local_38) - local_60;
    local_5c = (piVar6[0x76] - local_34) - local_5c;
    if (local_60 < 0) {
      local_60 = -local_60;
    }
    if (local_5c < 0) {
      local_5c = -local_5c;
    }
    iVar1 = QApplication::startDragDistance();
    if (iVar1 < local_60 + local_5c) {
      local_38 = 0xffffffff;
      local_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      QPersistentModelIndex::operator=
                ((QPersistentModelIndex *)(piVar6 + 0x73),(QModelIndex *)&local_38);
      pcVar7 = *(code **)(*(int *)this + 0x168);
      uVar2 = (**(code **)(*(int *)piVar6[99] + 0x74))();
      (*pcVar7)(this,uVar2);
      setState(this,0);
      stopAutoScroll(this);
      return;
    }
    return;
  }
  (**(code **)(*(int *)this + 0xec))((QModelIndex *)&local_38,this,&local_60);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_64,(QModelIndex *)&local_38);
  piVar8 = (int *)piVar6[99];
  pcVar7 = *(code **)(*piVar8 + 0xa0);
  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(piVar6 + 0x73));
  (*pcVar7)(auStack_58,piVar8,pQVar3);
  iVar1 = state(this);
  if ((iVar1 != 3) || (iVar1 = FUN_41929900(piVar6,auStack_58), iVar1 == 0)) {
    pcVar7 = *(code **)(*(int *)this + 0x160);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
    iVar1 = (*pcVar7)(this,pQVar3,0,param_1);
    if (iVar1 == 0) {
      if (piVar6[0x6c] == 1) {
        iVar1 = local_5c;
        iVar9 = local_60;
      }
      else {
        FUN_41929666((QModelIndex *)&local_38,piVar6);
        iVar1 = piVar6[0x76] - local_34;
        iVar9 = piVar6[0x75] - local_38;
      }
      FUN_419243fa(piVar6,aQStack_64);
      iVar4 = QPersistentModelIndex::isValid();
      if ((((iVar4 != 0) && ((char)piVar6[0x83] != '\0')) && (iVar4 = state(this), iVar4 != 2)) &&
         (*(int *)(param_1 + 0x30) != 0)) {
        FUN_41927a20((QModelIndex *)&local_38,piVar6);
        iVar4 = *(int *)(local_38 + 0xc);
        iVar10 = *(int *)(local_38 + 8);
        FUN_418cdada((QModelIndex *)&local_38);
        if (iVar4 != iVar10) {
          setState(this,1);
          goto LAB_41927b9c;
        }
      }
      if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
        pcVar7 = *(code **)(*piVar6 + 0x50);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
        iVar4 = (*pcVar7)(piVar6,pQVar3);
        if (iVar4 != 0) {
          piVar8 = piVar6 + 0x68;
          iVar4 = FUN_4186e0fe(piVar8);
          if (iVar4 != 0) {
            setState(this,2);
            pcVar7 = *(code **)(*(int *)this + 0x164);
            pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
            uVar5 = (*pcVar7)(this,pQVar3,param_1);
            if ((piVar6[0x6a] != 0) && ((int)(uVar5 << 0x1c) < 0)) {
              uVar5 = uVar5 & 0xfffffff7 | piVar6[0x6a];
            }
            local_40 = local_60;
            local_3c = local_5c;
            local_48 = iVar9;
            iStack_44 = iVar1;
            (**(code **)(*(int *)this + 0x154))(this,&local_48,uVar5);
            iVar1 = QPersistentModelIndex::isValid();
            if (iVar1 != 0) {
              FUN_4186e0fe(piVar8);
              QItemSelectionModel::currentIndex();
              iVar1 = QPersistentModelIndex::operator!=(aQStack_64,(QModelIndex *)&local_38);
              if (iVar1 != 0) {
                pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
                iVar1 = FUN_41923be6(piVar6[99],pQVar3);
                if (iVar1 != 0) {
                  piVar6 = (int *)FUN_4186e0fe(piVar8);
                  pcVar7 = *(code **)(*piVar6 + 0x30);
                  pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_64);
                  (*pcVar7)(piVar6,pQVar3,0);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_41927b9c:
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_64);
  return;
}
