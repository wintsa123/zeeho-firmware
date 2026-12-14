// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QListView::dragMoveEvent、viewMode、flow、QAbstractItemView::dragDropMode、QDropEvent::source，操作全局量 LAB_41925010、LAB_41924f46，按多分支选择处理路径，读写参数对象字段。
// 名称：dragMoveEvent
// 地址：0x41934914
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::dragMoveEvent(QDragMoveEvent*) */

void __thiscall QListView::dragMoveEvent(QListView *this,QDragMoveEvent *param_1)

{
  QListView *pQVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  QDragMoveEvent *pQVar8;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [32];

  iVar6 = *(int *)(this + 4);
  iVar4 = (**(code **)(**(int **)(iVar6 + 0x29c) + 0x54))();
  if (iVar4 != 0) {
    return;
  }
  iVar4 = viewMode(this);
  if ((iVar4 != 0) || (iVar4 = flow(this), iVar4 != 0)) {
    piVar5 = *(int **)(this + 4);
    iVar4 = QAbstractItemView::dragDropMode((QAbstractItemView *)this);
    if (iVar4 == 4) {
      pQVar1 = (QListView *)QDropEvent::source();
      if (this != pQVar1) {
        return;
      }
      if (-1 < *(int *)(param_1 + 0x1c) << 0x1e) {
        return;
      }
    }
    pQVar8 = param_1 + 0xc;
    param_1[10] = (QDragMoveEvent)((byte)param_1[10] & 0xfb);
    pcVar7 = *(code **)(*(int *)this + 0xec);
    FUN_4187399e(auStack_38,pQVar8);
    (*pcVar7)(&local_58,this,auStack_38);
    QPersistentModelIndex::operator=
              ((QPersistentModelIndex *)(piVar5 + 0x7d),(QModelIndex *)&local_58);
    iVar4 = FUN_41924df6(piVar5,param_1,&local_58);
    if ((iVar4 != 0) || (iVar4 = FUN_419297d0(piVar5,param_1), iVar4 == 0)) goto LAB_41925010;
    iVar4 = FUN_418cd85a(&local_58);
    if ((iVar4 == 0) || (*(char *)((int)piVar5 + 0x1f9) == '\0')) {
      piVar5[0x7f] = 0;
      piVar5[0x80] = 0;
      piVar5[0x81] = -1;
      piVar5[0x82] = -1;
      piVar5[0x86] = 3;
LAB_41924f46:
      QAbstractItemView::rootIndex();
      iVar4 = FUN_41923bf6(piVar5[99],auStack_38);
      if (iVar4 != 0) {
LAB_41924fc0:
        param_1[10] = (QDragMoveEvent)((byte)param_1[10] | 4);
      }
    }
    else {
      (**(code **)(*(int *)this + 0xe4))(&local_48,this,&local_58);
      pcVar7 = *(code **)(*piVar5 + 0x44);
      FUN_4187399e(auStack_38,pQVar8);
      iVar4 = (*pcVar7)(piVar5,auStack_38,&local_48,&local_58);
      piVar5[0x86] = iVar4;
      switch(iVar4) {
      case 0:
        iVar4 = FUN_41923bf6(piVar5[99],&local_58);
        if (iVar4 == 0) break;
        piVar5[0x7f] = local_48;
        piVar5[0x80] = local_44;
        piVar5[0x81] = local_40;
        piVar5[0x82] = local_3c;
        goto LAB_41924fc0;
      case 1:
        FUN_418cd89c(auStack_38,&local_58);
        iVar4 = FUN_41923bf6(piVar5[99],auStack_38);
        if (iVar4 != 0) {
          local_3c = local_44;
LAB_41924fae:
          piVar5[0x7f] = local_48;
          piVar5[0x80] = local_3c;
          piVar5[0x82] = local_3c + -1;
          piVar5[0x81] = local_40;
          goto LAB_41924fc0;
        }
        break;
      case 2:
        FUN_418cd89c(auStack_38,&local_58);
        iVar4 = FUN_41923bf6(piVar5[99],auStack_38);
        if (iVar4 != 0) goto LAB_41924fae;
        break;
      case 3:
        piVar5[0x7f] = 0;
        piVar5[0x80] = 0;
        piVar5[0x81] = -1;
        piVar5[0x82] = -1;
        goto LAB_41924f46;
      default:
        goto switchD_41924f90_default;
      }
      piVar5[0x7f] = 0;
      piVar5[0x80] = 0;
      piVar5[0x81] = -1;
      piVar5[0x82] = -1;
    }
switchD_41924f90_default:
    QWidget::update((QWidget *)piVar5[0x54]);
LAB_41925010:
    FUN_4187399e(auStack_38,pQVar8);
    iVar4 = FUN_41924a06(piVar5,auStack_38);
    if (iVar4 != 0) {
      QAbstractItemView::startAutoScroll((QAbstractItemView *)this);
    }
    return;
  }
  piVar5 = *(int **)(iVar6 + 0x29c);
  iVar4 = QAbstractItemView::dragDropMode((QAbstractItemView *)piVar5[2]);
  if (iVar4 == 4) {
    iVar4 = QDropEvent::source();
    if (piVar5[2] != iVar4) {
      return;
    }
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1e) {
      return;
    }
  }
  pQVar8 = param_1 + 0xc;
  param_1[10] = (QDragMoveEvent)((byte)param_1[10] & 0xfb);
  FUN_4187399e(&local_70,pQVar8);
  iVar4 = (**(code **)(*piVar5 + 0x34))(piVar5);
  iVar6 = (**(code **)(*piVar5 + 0x38))(piVar5);
  local_5c = *(int *)(piVar5[1] + 0x2a4);
  local_68 = (local_70 + iVar4) - local_5c;
  local_60 = local_70 + iVar4 + local_5c;
  local_64 = (iVar6 + local_6c) - local_5c;
  local_5c = iVar6 + local_6c + local_5c;
  FUN_4193505c(&local_74,piVar5[1],&local_68,1);
  if (*(int *)(local_74 + 4) < 1) {
    local_58 = 0xffffffff;
    uStack_54 = 0xffffffff;
    local_50 = 0;
    uStack_4c = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_419351e8(&local_74);
    local_58 = *puVar2;
    uStack_54 = puVar2[1];
    local_50 = puVar2[2];
    uStack_4c = puVar2[3];
  }
  QPersistentModelIndex::operator=
            ((QPersistentModelIndex *)(piVar5[1] + 500),(QModelIndex *)&local_58);
  iVar4 = FUN_41924df6(piVar5[1],param_1,(QModelIndex *)&local_58);
  if ((iVar4 != 0) || (iVar4 = FUN_419297d0(piVar5[1],param_1), iVar4 == 0)) goto LAB_41931258;
  iVar4 = FUN_418cd85a((QModelIndex *)&local_58);
  iVar6 = piVar5[1];
  if ((iVar4 == 0) || (*(char *)(iVar6 + 0x1f9) == '\0')) {
    *(undefined4 *)(iVar6 + 0x1fc) = 0;
    *(undefined4 *)(iVar6 + 0x200) = 0;
    *(undefined4 *)(iVar6 + 0x204) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x208) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x218) = 3;
    QAbstractItemView::rootIndex();
    uVar3 = *(undefined4 *)(iVar6 + 0x18c);
LAB_4193118a:
    iVar4 = FUN_4192fde4(uVar3,auStack_38);
    if (iVar4 != 0) {
LAB_41931218:
      param_1[10] = (QDragMoveEvent)((byte)param_1[10] | 4);
    }
  }
  else {
    (**(code **)(*(int *)piVar5[2] + 0xe4))(&local_48,(int *)piVar5[2],(QModelIndex *)&local_58);
    FUN_4187399e(auStack_38,pQVar8);
    iVar4 = piVar5[1];
    uVar3 = FUN_41930b56(piVar5,auStack_38,&local_48,(QModelIndex *)&local_58);
    *(undefined4 *)(iVar4 + 0x218) = uVar3;
    iVar4 = piVar5[1];
    switch(*(undefined4 *)(iVar4 + 0x218)) {
    case 0:
      iVar4 = FUN_4192fde4(*(undefined4 *)(iVar4 + 0x18c),(QModelIndex *)&local_58);
      iVar6 = piVar5[1];
      if (iVar4 == 0) {
        *(undefined4 *)(iVar6 + 0x1fc) = 0;
        *(undefined4 *)(iVar6 + 0x200) = 0;
        *(undefined4 *)(iVar6 + 0x204) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x208) = 0xffffffff;
        goto switchD_419311dc_default;
      }
      *(int *)(iVar6 + 0x1fc) = local_48;
      *(int *)(iVar6 + 0x200) = local_44;
      *(int *)(iVar6 + 0x204) = local_40;
      *(int *)(iVar6 + 0x208) = local_3c;
      goto LAB_41931218;
    case 1:
      FUN_418cd89c(auStack_38,(QModelIndex *)&local_58);
      iVar4 = FUN_4192fde4(*(undefined4 *)(iVar4 + 0x18c),auStack_38);
      iVar6 = piVar5[1];
      if (iVar4 != 0) {
        local_40 = local_48 - *(int *)(iVar6 + 0x2a4);
LAB_41931202:
        *(int *)(iVar6 + 0x1fc) = local_40;
        *(int *)(iVar6 + 0x204) = local_40 + -1;
        *(int *)(iVar6 + 0x200) = local_44;
        *(int *)(iVar6 + 0x208) = local_3c;
        goto LAB_41931218;
      }
      break;
    case 2:
      FUN_418cd89c(auStack_38,(QModelIndex *)&local_58);
      iVar4 = FUN_4192fde4(*(undefined4 *)(iVar4 + 0x18c),auStack_38);
      iVar6 = piVar5[1];
      if (iVar4 != 0) {
        local_40 = local_40 + *(int *)(iVar6 + 0x2a4);
        goto LAB_41931202;
      }
      break;
    case 3:
      *(undefined4 *)(iVar4 + 0x1fc) = 0;
      *(undefined4 *)(iVar4 + 0x200) = 0;
      *(undefined4 *)(iVar4 + 0x204) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x208) = 0xffffffff;
      QAbstractItemView::rootIndex();
      uVar3 = *(undefined4 *)(iVar4 + 0x18c);
      goto LAB_4193118a;
    default:
      goto switchD_419311dc_default;
    }
    *(undefined4 *)(iVar6 + 0x1fc) = 0;
    *(undefined4 *)(iVar6 + 0x200) = 0;
    *(undefined4 *)(iVar6 + 0x204) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x208) = 0xffffffff;
  }
switchD_419311dc_default:
  QWidget::update(*(QWidget **)(piVar5[1] + 0x150));
LAB_41931258:
  iVar4 = piVar5[1];
  FUN_4187399e(auStack_38,pQVar8);
  iVar4 = FUN_41924a06(iVar4,auStack_38);
  if (iVar4 != 0) {
    QAbstractItemView::startAutoScroll((QAbstractItemView *)piVar5[2]);
  }
  FUN_418cdba8(&local_74);
  return;
}
