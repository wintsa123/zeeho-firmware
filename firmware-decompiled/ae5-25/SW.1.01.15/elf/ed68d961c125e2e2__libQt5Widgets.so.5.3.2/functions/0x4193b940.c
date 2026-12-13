// 功能：QTableView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4193b940
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTableView::qt_metacall(QTableView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = QAbstractItemView::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x18) {
      FUN_4193ab22(this,iVar2,param_4);
    }
LAB_4193b960:
    return iVar2 + -0x18;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x18) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4193b960;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      switch(iVar2) {
      case 0:
        setShowGrid(this,*(bool *)param_4);
        break;
      case 1:
        setGridStyle(this,*param_4);
        break;
      case 2:
        setSortingEnabled(this,*(bool *)param_4);
        break;
      case 3:
        setWordWrap(this,*(bool *)param_4);
        break;
      case 4:
        setCornerButtonEnabled(SUB41(this,0));
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4193b982_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar1 = showGrid(this);
    break;
  case 1:
    uVar3 = gridStyle(this);
    *param_4 = uVar3;
    goto switchD_4193b982_default;
  case 2:
    uVar1 = isSortingEnabled(this);
    break;
  case 3:
    uVar1 = wordWrap(this);
    break;
  case 4:
    uVar1 = isCornerButtonEnabled();
    break;
  default:
    goto switchD_4193b982_default;
  }
  *(undefined1 *)param_4 = uVar1;
switchD_4193b982_default:
  return iVar2 + -5;
}
