// 功能：QTextEdit：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418fe408
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTextEdit::qt_metacall(QTextEdit *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  QString *pQVar7;
  QTextEdit *pQVar8;
  int local_1c;
  undefined4 uStack_18;

  pQVar8 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar3 = QAbstractScrollArea::qt_metacall();
  if (iVar3 < 0) {
    return iVar3;
  }
  if (param_2 == 0) {
    if (iVar3 < 0x26) {
      FUN_418fe00e(this,0,iVar3,param_4,pQVar8);
    }
LAB_418fe42a:
    return iVar3 + -0x26;
  }
  if (param_2 == 0xc) {
    if (iVar3 < 0x26) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418fe42a;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar7 = (QString *)*param_4;
      switch(iVar3) {
      case 0:
        setAutoFormatting(this,*(undefined4 *)pQVar7);
        break;
      case 1:
        setTabChangesFocus(this,(bool)*pQVar7);
        break;
      case 2:
        uVar4 = document(this);
        QTextDocument::setMetaInformation(uVar4,0,pQVar7);
        break;
      case 3:
        bVar2 = (bool)document(this);
        QTextDocument::setUndoRedoEnabled(bVar2);
        break;
      case 4:
        setLineWrapMode(this,*(undefined4 *)pQVar7);
        break;
      case 5:
        setLineWrapColumnOrWidth(this,*(int *)pQVar7);
        break;
      case 6:
        setReadOnly(this,(bool)*pQVar7);
        break;
      case 7:
        setHtml(this,pQVar7);
        break;
      case 8:
        setPlainText(this,pQVar7);
        break;
      case 9:
        setOverwriteMode(this,(bool)*pQVar7);
        break;
      case 10:
        setTabStopWidth(this,*(int *)pQVar7);
        break;
      case 0xb:
        setAcceptRichText(this,(bool)*pQVar7);
        break;
      case 0xc:
        setCursorWidth((int)this);
        break;
      case 0xd:
        setTextInteractionFlags(this,*(undefined4 *)pQVar7);
        break;
      case 0xe:
        setDocument((QTextDocument *)this);
        break;
      case 0xf:
        setPlaceholderText(this,pQVar7);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar3;
      }
      if (iVar3 < 0x10) {
        FUN_418fe00e(this,0xb,iVar3,param_4,pQVar8);
      }
    }
    goto switchD_418fe44e_default;
  }
  piVar6 = (int *)*param_4;
  switch(iVar3) {
  case 0:
    iVar5 = autoFormatting(this);
    break;
  case 1:
    uVar1 = tabChangesFocus(this);
    goto LAB_418fe472;
  case 2:
    uVar4 = document(this);
    QTextDocument::metaInformation((QTextEdit *)&local_1c,uVar4,0);
    goto LAB_418fe48a;
  case 3:
    document(this);
    uVar1 = QTextDocument::isUndoRedoEnabled();
    goto LAB_418fe472;
  case 4:
    iVar5 = lineWrapMode(this);
    break;
  case 5:
    iVar5 = lineWrapColumnOrWidth(this);
    break;
  case 6:
    uVar1 = isReadOnly(this);
    goto LAB_418fe472;
  case 7:
    toHtml((QTextEdit *)&local_1c);
    goto LAB_418fe48a;
  case 8:
    toPlainText((QTextEdit *)&local_1c);
    goto LAB_418fe48a;
  case 9:
    uVar1 = overwriteMode(this);
    goto LAB_418fe472;
  case 10:
    iVar5 = tabStopWidth(this);
    break;
  case 0xb:
    uVar1 = acceptRichText(this);
LAB_418fe472:
    *(undefined1 *)piVar6 = uVar1;
    goto switchD_418fe44e_default;
  case 0xc:
    iVar5 = cursorWidth();
    break;
  case 0xd:
    iVar5 = textInteractionFlags(this);
    break;
  case 0xe:
    iVar5 = document(this);
    break;
  case 0xf:
    placeholderText();
LAB_418fe48a:
    iVar5 = *piVar6;
    *piVar6 = local_1c;
    local_1c = iVar5;
    FUN_4186e0ca((QTextEdit *)&local_1c);
  default:
    goto switchD_418fe44e_default;
  }
  *piVar6 = iVar5;
switchD_418fe44e_default:
  return iVar3 + -0x10;
}
