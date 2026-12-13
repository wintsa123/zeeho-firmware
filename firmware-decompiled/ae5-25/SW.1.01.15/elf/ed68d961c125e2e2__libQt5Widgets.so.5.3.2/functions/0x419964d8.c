// 功能：QListView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419964d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QListView::qt_metacall(QListView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QSize *pQVar4;

  iVar2 = QAbstractItemView::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 == 0) {
      indexesMoved(this,(QList *)param_4[1]);
    }
LAB_419964f4:
    return iVar2 + -1;
  }
  if (param_2 == 0xc) {
    if (iVar2 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_419964f4;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QSize *)*param_4;
      switch(iVar2) {
      case 0:
        setMovement(this,*(undefined4 *)pQVar4);
        break;
      case 1:
        setFlow(this,*(undefined4 *)pQVar4);
        break;
      case 2:
        setWrapping(this,(bool)*pQVar4);
        break;
      case 3:
        setResizeMode(this,*(undefined4 *)pQVar4);
        break;
      case 4:
        setLayoutMode(this,*(undefined4 *)pQVar4);
        break;
      case 5:
        setSpacing(this,*(int *)pQVar4);
        break;
      case 6:
        setGridSize(this,pQVar4);
        break;
      case 7:
        setViewMode(this,*(undefined4 *)pQVar4);
        break;
      case 8:
        setModelColumn((int)this);
        break;
      case 9:
        setUniformItemSizes(this,(bool)*pQVar4);
        break;
      case 10:
        setBatchSize(this,*(int *)pQVar4);
        break;
      case 0xb:
        setWordWrap(this,(bool)*pQVar4);
        break;
      case 0xc:
        setSelectionRectVisible(this,(bool)*pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xd) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41996518_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = movement(this);
    break;
  case 1:
    uVar3 = flow(this);
    break;
  case 2:
    uVar1 = isWrapping(this);
    goto LAB_41996544;
  case 3:
    uVar3 = resizeMode(this);
    break;
  case 4:
    uVar3 = layoutMode(this);
    break;
  case 5:
    uVar3 = spacing(this);
    break;
  case 6:
    gridSize();
    *param_4 = this;
    param_4[1] = 1;
    goto switchD_41996518_default;
  case 7:
    uVar3 = viewMode(this);
    break;
  case 8:
    uVar3 = modelColumn(this);
    break;
  case 9:
    uVar1 = uniformItemSizes(this);
    goto LAB_41996544;
  case 10:
    uVar3 = batchSize(this);
    break;
  case 0xb:
    uVar1 = wordWrap(this);
    goto LAB_41996544;
  case 0xc:
    uVar1 = isSelectionRectVisible(this);
LAB_41996544:
    *(undefined1 *)param_4 = uVar1;
  default:
    goto switchD_41996518_default;
  }
  *param_4 = uVar3;
switchD_41996518_default:
  return iVar2 + -0xd;
}
