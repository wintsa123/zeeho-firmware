// 功能：QAbstractItemView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419292bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractItemView::qt_metacall
          (QAbstractItemView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QSize *pQVar4;
  QAbstractItemView *pQVar5;
  int iVar6;

  pQVar5 = this;
  iVar6 = param_2;
  iVar2 = QAbstractScrollArea::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar2 < 0x2b) {
      FUN_4192849c(this,param_2,iVar2,param_4,pQVar5,iVar6,param_3);
    }
    return iVar2 + -0x2b;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QSize *)*param_4;
      switch(iVar2) {
      case 0:
        setAutoScroll(this,(bool)*pQVar4);
        break;
      case 1:
        setAutoScrollMargin(this,*(int *)pQVar4);
        break;
      case 2:
        setEditTriggers(this,*(undefined4 *)pQVar4);
        break;
      case 3:
        setTabKeyNavigation(this,(bool)*pQVar4);
        break;
      case 4:
        setDropIndicatorShown(this,(bool)*pQVar4);
        break;
      case 5:
        setDragEnabled(this,(bool)*pQVar4);
        break;
      case 6:
        setDragDropOverwriteMode(this,(bool)*pQVar4);
        break;
      case 7:
        setDragDropMode(this,*(undefined4 *)pQVar4);
        break;
      case 8:
        setDefaultDropAction(this,*(undefined4 *)pQVar4);
        break;
      case 9:
        setAlternatingRowColors(this,(bool)*pQVar4);
        break;
      case 10:
        setSelectionMode(this,*(undefined4 *)pQVar4);
        break;
      case 0xb:
        setSelectionBehavior(this,*(undefined4 *)pQVar4);
        break;
      case 0xc:
        setIconSize(this,pQVar4);
        break;
      case 0xd:
        setTextElideMode(this,*(undefined4 *)pQVar4);
        break;
      case 0xe:
        setVerticalScrollMode(this,*(undefined4 *)pQVar4);
        break;
      case 0xf:
        setHorizontalScrollMode(this,*(undefined4 *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0x10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_419292f4_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar1 = hasAutoScroll(this);
    goto LAB_4192930e;
  case 1:
    uVar3 = autoScrollMargin(this);
    break;
  case 2:
    uVar3 = editTriggers(this);
    break;
  case 3:
    uVar1 = tabKeyNavigation(this);
    goto LAB_4192930e;
  case 4:
    uVar1 = showDropIndicator(this);
    goto LAB_4192930e;
  case 5:
    uVar1 = dragEnabled(this);
    goto LAB_4192930e;
  case 6:
    uVar1 = dragDropOverwriteMode(this);
    goto LAB_4192930e;
  case 7:
    uVar3 = dragDropMode(this);
    break;
  case 8:
    uVar3 = defaultDropAction(this);
    break;
  case 9:
    uVar1 = alternatingRowColors(this);
LAB_4192930e:
    *(undefined1 *)param_4 = uVar1;
    goto switchD_419292f4_default;
  case 10:
    uVar3 = selectionMode(this);
    break;
  case 0xb:
    uVar3 = selectionBehavior(this);
    break;
  case 0xc:
    iconSize();
    *param_4 = pQVar5;
    param_4[1] = iVar6;
    goto switchD_419292f4_default;
  case 0xd:
    uVar3 = textElideMode(this);
    break;
  case 0xe:
    uVar3 = verticalScrollMode(this);
    break;
  case 0xf:
    uVar3 = horizontalScrollMode(this);
    break;
  default:
    goto switchD_419292f4_default;
  }
  *param_4 = uVar3;
switchD_419292f4_default:
  return iVar2 + -0x10;
}
