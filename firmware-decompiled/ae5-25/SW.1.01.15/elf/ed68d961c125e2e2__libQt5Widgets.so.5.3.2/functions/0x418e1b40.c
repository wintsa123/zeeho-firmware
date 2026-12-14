// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QLineEdit::minimumSizeHint、QWidget::ensurePolished、QFontMetrics::QFontMetrics、QFontMetrics::height、QFontMetrics::leading，根据条件分支处理，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418e1b40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::minimumSizeHint() const */

void QLineEdit::minimumSizeHint(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QWidget *in_r1;
  int iVar4;
  int iVar5;
  code *pcVar6;
  QFontMetrics aQStack_7c [4];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  QStyleOptionFrame aQStack_68 [68];

  iVar5 = *(int *)(in_r1 + 4);
  QWidget::ensurePolished(in_r1);
  QFontMetrics::QFontMetrics(aQStack_7c,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
  iVar1 = QFontMetrics::height();
  iVar4 = 2;
  iVar2 = QFontMetrics::leading();
  if (2 < iVar2) {
    iVar4 = iVar2;
  }
  iVar1 = iVar1 + iVar4 + (int)*(short *)(iVar5 + 0x86) + (int)*(short *)(iVar5 + 0x8a);
  iVar4 = QFontMetrics::maxWidth();
  iVar4 = *(short *)(iVar5 + 0x84) + iVar4 + (int)*(short *)(iVar5 + 0x88);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_68);
  initStyleOption((QLineEdit *)in_r1,aQStack_68);
  piVar3 = (int *)QWidget::style(in_r1);
  pcVar6 = *(code **)(*piVar3 + 0x74);
  QApplication::globalStrut((QApplication *)&local_78);
  if (iVar4 < local_78) {
    local_70 = local_78;
  }
  else {
    local_70 = iVar4;
  }
  if (iVar1 < local_74) {
    local_6c = local_74;
  }
  else {
    local_6c = iVar1;
  }
  (*pcVar6)();
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_68);
  QFontMetrics::~QFontMetrics(aQStack_7c);
  return;
}
