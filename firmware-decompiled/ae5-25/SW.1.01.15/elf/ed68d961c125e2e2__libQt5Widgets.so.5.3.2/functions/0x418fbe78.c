// 功能：QTabWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418fbe78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTabWidget::qt_metacall(QTabWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QTabWidget *local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_20 = this;
  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar2 < 9) {
      FUN_418fbcde(this,param_2,iVar2,param_4);
    }
    return iVar2 + -9;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      switch(iVar2) {
      case 0:
        setTabPosition(this,*param_4);
        break;
      case 1:
        setTabShape(this,*param_4);
        break;
      case 2:
        setCurrentIndex((int)this);
        break;
      case 4:
        setIconSize((QSize *)this);
        break;
      case 5:
        setElideMode(this,*param_4);
        break;
      case 6:
        setUsesScrollButtons(SUB41(this,0));
        break;
      case 7:
        setDocumentMode(this,*(bool *)param_4);
        break;
      case 8:
        setTabsClosable(this,*(bool *)param_4);
        break;
      case 9:
        setMovable(this,*(bool *)param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418fbeb0_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = tabPosition(this);
    break;
  case 1:
    uVar3 = tabShape(this);
    break;
  case 2:
    uVar3 = currentIndex();
    break;
  case 3:
    uVar3 = count();
    break;
  case 4:
    iconSize((QTabWidget *)&local_20);
    *param_4 = local_20;
    param_4[1] = iStack_1c;
    goto switchD_418fbeb0_default;
  case 5:
    uVar3 = elideMode();
    break;
  case 6:
    uVar1 = usesScrollButtons();
    goto LAB_418fbf04;
  case 7:
    uVar1 = documentMode();
    goto LAB_418fbf04;
  case 8:
    uVar1 = tabsClosable(this);
    goto LAB_418fbf04;
  case 9:
    uVar1 = isMovable(this);
LAB_418fbf04:
    *(undefined1 *)param_4 = uVar1;
  default:
    goto switchD_418fbeb0_default;
  }
  *param_4 = uVar3;
switchD_418fbeb0_default:
  return iVar2 + -10;
}
