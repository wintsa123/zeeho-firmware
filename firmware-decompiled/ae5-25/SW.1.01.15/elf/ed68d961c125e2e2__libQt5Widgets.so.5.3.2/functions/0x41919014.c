// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QApplication::desktop、QCursor::pos、QDesktopWidget::screenNumber、QDesktopWidget::availableGeometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41919014
// 地址：0x41919014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41919014(int param_1)

{
  byte bVar1;
  int iVar2;
  QDesktopWidget *this;
  int iVar3;
  QTextOption *pQVar4;
  int iVar5;
  QWidgetTextControl *pQVar6;
  QObject *pQVar7;
  undefined4 local_3c;
  uint local_34 [2];
  int local_2c;

  pQVar7 = *(QObject **)(param_1 + 4);
  iVar2 = FUN_418739be(pQVar7,0xf);
  if (iVar2 == 0) {
    return;
  }
  this = (QDesktopWidget *)QApplication::desktop();
  QCursor::pos();
  QDesktopWidget::screenNumber(this,(QPoint *)&local_3c);
  QDesktopWidget::availableGeometry((int)local_34);
  iVar2 = (local_2c - local_34[0]) + 1;
  iVar5 = (local_2c - local_34[0]) + -0x1df;
  if (999 < iVar5) {
    iVar5 = 1000;
  }
  if ((iVar2 < 0x401) && (iVar5 = iVar2, iVar2 < 1000)) {
    iVar2 = iVar2 / 2;
  }
  else {
    iVar2 = 500;
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    FUN_418c80a0(*(int *)(param_1 + 0x188),0xd);
  }
  QLabel::setWordWrap(*(QLabel **)(param_1 + 0x154),false);
  iVar3 = FUN_41918cd8(param_1);
  if (iVar2 < iVar3) {
    QLabel::setWordWrap(*(QLabel **)(param_1 + 0x154),true);
    iVar3 = FUN_41918cd8(param_1);
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    iVar3 = iVar2;
    if (iVar5 < iVar2) {
      FUN_418dedc8(*(undefined4 *)(*(int *)(param_1 + 0x154) + 4));
      pQVar6 = *(QWidgetTextControl **)(*(int *)(*(int *)(param_1 + 0x154) + 4) + 0x164);
      if (pQVar6 != (QWidgetTextControl *)0x0) {
        QWidgetTextControl::document(pQVar6);
        QTextDocument::defaultTextOption();
        local_34[0] = local_34[0] & 0xfffff0ff | 0x300;
        pQVar4 = (QTextOption *)QWidgetTextControl::document(pQVar6);
        QTextDocument::setDefaultTextOption(pQVar4);
        QTextOption::~QTextOption((QTextOption *)local_34);
      }
      iVar3 = iVar5;
    }
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    FUN_418c80a0(*(undefined4 *)(param_1 + 0x154),0xd);
    local_3c = 0x510000;
    QSizePolicy::setControlType((QSizePolicy *)&local_3c,1);
    local_3c = local_3c | 0x20000000;
    QWidget::setSizePolicy(*(undefined4 *)(param_1 + 0x188),local_3c);
    iVar2 = FUN_41918cd8(param_1);
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    if (iVar5 < iVar3) {
      FUN_418dedc8(*(undefined4 *)(*(int *)(param_1 + 0x188) + 4));
      pQVar6 = *(QWidgetTextControl **)(*(int *)(*(int *)(param_1 + 0x188) + 4) + 0x164);
      if (pQVar6 != (QWidgetTextControl *)0x0) {
        QWidgetTextControl::document(pQVar6);
        QTextDocument::defaultTextOption();
        local_34[0] = local_34[0] & 0xfffff0ff | 0x300;
        pQVar4 = (QTextOption *)QWidgetTextControl::document(pQVar6);
        QTextDocument::setDefaultTextOption(pQVar4);
        QTextOption::~QTextOption((QTextOption *)local_34);
      }
      iVar3 = iVar5;
    }
    bVar1 = QLabel::wordWrap(*(QLabel **)(param_1 + 0x154));
    local_3c = CONCAT13(local_3c._3_1_ & 0xdf | (bVar1 & 1) << 5,(undefined3)local_3c);
    QWidget::setSizePolicy(*(undefined4 *)(param_1 + 0x154),local_3c);
  }
  QApplication::font((char *)local_34);
  QFontMetrics::QFontMetrics((QFontMetrics *)&local_3c,(QFont *)local_34);
  QFont::~QFont((QFont *)local_34);
  QWidget::windowTitle();
  iVar2 = QFontMetrics::width((QString *)&local_3c,(int)local_34);
  if (iVar2 + 0x32 <= iVar5) {
    iVar5 = iVar2 + 0x32;
  }
  FUN_4186e0ca((QFont *)local_34);
  if (iVar3 < iVar5) {
    iVar3 = iVar5;
  }
  QLayout::activate(*(QLayout **)(param_1 + 0x50));
  iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x50) + 8) + 0x24))();
  if (iVar2 == 0) {
    QLayout::totalMinimumSize();
  }
  else {
    QLayout::totalHeightForWidth(*(int *)(param_1 + 0x50));
  }
  QWidget::setFixedSize((int)pQVar7,iVar3);
  QCoreApplication::removePostedEvents(pQVar7,0x4c);
  QFontMetrics::~QFontMetrics((QFontMetrics *)&local_3c);
  return;
}
