// 功能：QWidgetTextControl：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4190df80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QWidgetTextControl::qt_metacall
          (QWidgetTextControl *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  int *piVar5;
  QWidgetTextControl *pQVar6;
  int local_1c;
  undefined4 uStack_18;

  pQVar6 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x24) {
      FUN_4190d63c(this,0,iVar2,param_4,pQVar6);
    }
LAB_4190dfa2:
    return iVar2 + -0x24;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x24) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4190dfa2;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QString *)*param_4;
      switch(iVar2) {
      case 0:
        setHtml(this,pQVar4);
        break;
      case 1:
        setOverwriteMode(this,(bool)*pQVar4);
        break;
      case 2:
        setAcceptRichText(this,(bool)*pQVar4);
        break;
      case 3:
        setCursorWidth((int)this);
        break;
      case 4:
        setTextInteractionFlags(this,*(undefined4 *)pQVar4);
        break;
      case 5:
        setOpenExternalLinks(this,(bool)*pQVar4);
        break;
      case 6:
        setIgnoreUnusedNavigationEvents(this,(bool)*pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 7) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4190dfc6_default;
  }
  piVar5 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    toHtml();
    iVar3 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar3;
    FUN_4186e0ca(&local_1c);
    goto switchD_4190dfc6_default;
  case 1:
    uVar1 = overwriteMode(this);
    break;
  case 2:
    uVar1 = acceptRichText(this);
    break;
  case 3:
    iVar3 = cursorWidth();
    goto LAB_4190e006;
  case 4:
    iVar3 = textInteractionFlags(this);
LAB_4190e006:
    *piVar5 = iVar3;
    goto switchD_4190dfc6_default;
  case 5:
    uVar1 = openExternalLinks(this);
    break;
  case 6:
    uVar1 = ignoreUnusedNavigationEvents(this);
    break;
  default:
    goto switchD_4190dfc6_default;
  }
  *(undefined1 *)piVar5 = uVar1;
switchD_4190dfc6_default:
  return iVar2 + -7;
}
