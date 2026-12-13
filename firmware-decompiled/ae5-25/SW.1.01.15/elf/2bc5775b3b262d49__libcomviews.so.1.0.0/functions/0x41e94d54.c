// 功能：BaseBar：显示 Timer。
// 名称：showTimer
// 地址：0x41e94d54
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::showTimer() */

void __thiscall BaseBar::showTimer(BaseBar *this)

{
  QString aQStack_24 [4];
  QDateTime aQStack_20 [4];
  QString aQStack_1c [8];

  QDateTime::currentDateTime();
  QString::QString(aQStack_1c,"hh:mm");
  QDateTime::toString(aQStack_24);
  QString::~QString(aQStack_1c);
  QDateTime::~QDateTime(aQStack_20);
  SpDisLabel::setText(*(QString **)(*(int *)(this + 0x18) + 0x34));
  QString::~QString(aQStack_24);
  return;
}
