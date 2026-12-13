// 功能：QMainWindow：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419947ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QMainWindow::qt_metacall(QMainWindow *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QMainWindow *pQVar4;
  int iVar5;

  pQVar4 = this;
  iVar5 = param_2;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 4) {
      FUN_4199473c(this,0,iVar2,param_4,pQVar4,iVar5,param_3);
    }
LAB_4199480e:
    return iVar2 + -4;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 4) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4199480e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      switch(iVar2) {
      case 0:
        setIconSize((QSize *)this);
        break;
      case 1:
        setToolButtonStyle(this,*param_4);
        break;
      case 2:
        setAnimated(this,*(bool *)param_4);
        break;
      case 3:
        setDocumentMode(this,*(bool *)param_4);
        break;
      case 4:
        setTabShape(this,*param_4);
        break;
      case 5:
        setDockNestingEnabled(this,*(bool *)param_4);
        break;
      case 6:
        setDockOptions(this,*param_4);
        break;
      case 7:
        setUnifiedTitleAndToolBarOnMac(SUB41(this,0));
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41994832_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    iconSize();
    *param_4 = pQVar4;
    param_4[1] = iVar5;
    goto switchD_41994832_default;
  case 1:
    uVar3 = toolButtonStyle(this);
    goto LAB_4199485a;
  case 2:
    uVar1 = isAnimated(this);
    break;
  case 3:
    uVar1 = documentMode(this);
    break;
  case 4:
    uVar3 = tabShape(this);
    goto LAB_4199485a;
  case 5:
    uVar1 = isDockNestingEnabled(this);
    break;
  case 6:
    uVar3 = dockOptions(this);
LAB_4199485a:
    *param_4 = uVar3;
    goto switchD_41994832_default;
  case 7:
    uVar1 = unifiedTitleAndToolBarOnMac();
    break;
  default:
    goto switchD_41994832_default;
  }
  *(undefined1 *)param_4 = uVar1;
switchD_41994832_default:
  return iVar2 + -8;
}
