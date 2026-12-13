// 功能：QLineEdit：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418e32ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::qt_metacall(QMetaObject::Call, int, void**) */

uint __thiscall
QLineEdit::qt_metacall(QLineEdit *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  QString *pQVar4;
  int *piVar5;
  QLineEdit *pQVar6;
  int local_1c;
  undefined4 uStack_18;

  pQVar6 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  uVar2 = QWidget::qt_metacall();
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (param_2 == 0) {
    if ((int)uVar2 < 0x11) {
      FUN_418e2282(this,0,uVar2,param_4);
    }
LAB_418e32ce:
    return uVar2 - 0x11;
  }
  if (param_2 == 0xc) {
    if ((int)uVar2 < 0x11) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418e32ce;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QString *)*param_4;
      if (uVar2 < 0x13) {
        switch(uVar2) {
        case 0:
          setInputMask((QString *)this);
          break;
        case 1:
          setText(this,pQVar4);
          break;
        case 2:
          setMaxLength(this,*(int *)pQVar4);
          break;
        case 3:
          setFrame(this,(bool)*pQVar4);
          break;
        case 4:
          setEchoMode(this,*(undefined4 *)pQVar4);
          break;
        case 6:
          setCursorPosition(this,*(int *)pQVar4);
          break;
        case 7:
          setAlignment(this,*(undefined4 *)pQVar4);
          break;
        case 8:
          setModified(this,(bool)*pQVar4);
          break;
        case 0xb:
          setDragEnabled(this,(bool)*pQVar4);
          break;
        case 0xc:
          setReadOnly(SUB41(this,0));
          break;
        case 0x10:
          setPlaceholderText(this,pQVar4);
          break;
        case 0x11:
          setCursorMoveStyle(this,*(undefined4 *)pQVar4,
                             (&switchD_418e33dc::switchdataD_418e33e0)[uVar2],
                             (int)&switchD_418e33dc::switchdataD_418e33e0 +
                             (&switchD_418e33dc::switchdataD_418e33e0)[uVar2],pQVar6);
          break;
        case 0x12:
          setClearButtonEnabled(this,(bool)*pQVar4);
        }
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return uVar2;
      }
      if ((int)uVar2 < 0x13) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418e32f2_default;
  }
  piVar5 = (int *)*param_4;
  switch(uVar2) {
  case 0:
    inputMask();
    goto LAB_418e3314;
  case 1:
    text();
    goto LAB_418e3314;
  case 2:
    iVar3 = maxLength(this);
    goto LAB_418e3338;
  case 3:
    uVar1 = hasFrame(this);
    break;
  case 4:
    iVar3 = echoMode(this);
    goto LAB_418e3338;
  case 5:
    displayText((QLineEdit *)&local_1c);
    goto LAB_418e3314;
  case 6:
    iVar3 = cursorPosition(this);
    goto LAB_418e3338;
  case 7:
    iVar3 = alignment(this);
    goto LAB_418e3338;
  case 8:
    uVar1 = isModified(this);
    break;
  case 9:
    uVar1 = hasSelectedText(this);
    break;
  case 10:
    selectedText();
    goto LAB_418e3314;
  case 0xb:
    uVar1 = dragEnabled(this);
    break;
  case 0xc:
    uVar1 = isReadOnly(this);
    break;
  case 0xd:
    uVar1 = isUndoAvailable();
    break;
  case 0xe:
    uVar1 = isRedoAvailable();
    break;
  case 0xf:
    uVar1 = hasAcceptableInput(this);
    break;
  case 0x10:
    placeholderText();
LAB_418e3314:
    iVar3 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar3;
    FUN_4186e0ca((QLineEdit *)&local_1c);
    goto switchD_418e32f2_default;
  case 0x11:
    iVar3 = cursorMoveStyle();
LAB_418e3338:
    *piVar5 = iVar3;
    goto switchD_418e32f2_default;
  case 0x12:
    uVar1 = isClearButtonEnabled(this);
    break;
  default:
    goto switchD_418e32f2_default;
  }
  *(undefined1 *)piVar5 = uVar1;
switchD_418e32f2_default:
  return uVar2 - 0x13;
}
