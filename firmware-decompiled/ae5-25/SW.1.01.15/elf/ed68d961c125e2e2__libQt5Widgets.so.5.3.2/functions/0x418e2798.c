// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QLineEdit::focusInEvent、QFocusEvent::reason、FUN_418e35a0、FUN_4186e0ca、FUN_418e15f2，操作全局量 LAB_418e283a、LAB_418e288a，根据条件分支处理，读写参数对象字段。
// 名称：focusInEvent
// 地址：0x418e2798
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::focusInEvent(QFocusEvent*) */

void QLineEdit::focusInEvent(QFocusEvent *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QWidgetLineControl *pQVar5;
  int local_5c;
  int local_58 [16];

  iVar4 = *(int *)(param_1 + 4);
  iVar2 = QFocusEvent::reason();
  if (((iVar2 == 1) || (iVar2 = QFocusEvent::reason(), iVar2 == 2)) ||
     (iVar2 = QFocusEvent::reason(), iVar2 == 5)) {
    FUN_418e35a0((QStyleOptionFrame *)local_58,*(undefined4 *)(iVar4 + 0x100));
    iVar2 = *(int *)(local_58[0] + 4);
    FUN_4186e0ca((QStyleOptionFrame *)local_58);
    if (iVar2 == 0) {
      iVar2 = FUN_418e15f2(*(undefined4 *)(iVar4 + 0x100));
      if (iVar2 == 0) {
        selectAll((QLineEdit *)param_1);
      }
    }
    else {
      pQVar5 = *(QWidgetLineControl **)(iVar4 + 0x100);
      iVar2 = FUN_418e34e0(pQVar5,0);
      QWidgetLineControl::moveCursor(pQVar5,iVar2,false);
    }
  }
  else {
    iVar2 = QFocusEvent::reason();
    if (iVar2 == 0) {
      *(byte *)(iVar4 + 0x110) = *(byte *)(iVar4 + 0x110) | 0x10;
    }
  }
  pQVar5 = *(QWidgetLineControl **)(iVar4 + 0x100);
  iVar2 = QApplication::cursorFlashTime();
  QWidgetLineControl::setCursorBlinkPeriod(pQVar5,iVar2);
  QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)local_58);
  initStyleOption((QLineEdit *)param_1,(QStyleOptionFrame *)local_58);
  iVar2 = hasSelectedText((QLineEdit *)param_1);
  if (iVar2 == 0) {
    QTextLayout::preeditAreaText();
    if (*(int *)(local_5c + 4) != 0) {
      bVar1 = true;
      goto LAB_418e283a;
    }
LAB_418e288a:
    bVar1 = true;
LAB_418e288c:
    FUN_4186e0ca(&local_5c);
    if (!bVar1) goto LAB_418e289c;
  }
  else {
    bVar1 = false;
LAB_418e283a:
    piVar3 = (int *)QWidget::style((QWidget *)param_1);
    iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x1c,(QStyleOptionFrame *)local_58,param_1,0);
    if (iVar2 == 0) {
      if (!bVar1) goto LAB_418e289c;
      bVar1 = false;
      goto LAB_418e288c;
    }
    if (bVar1) goto LAB_418e288a;
  }
  FUN_418e0e08(iVar4,1);
LAB_418e289c:
  QWidget::update((QWidget *)param_1);
  QStyleOption::~QStyleOption((QStyleOption *)local_58);
  return;
}
