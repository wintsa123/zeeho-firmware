// 功能：功能未能确认；可见对 QFont::QFont、QFont::setFamily 的调用。
// 名称：SetFontPixSize<QPainter>
// 地址：0x15ce70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* void SetFontPixSize<QPainter>(QPainter*, QString, int, int) */

void SetFontPixSize<QPainter>(QFont *param_1,undefined4 param_2)

{
  QFont *pQStack_20;
  undefined4 uStack_1c;

  if (param_1 != (QFont *)0x0) {
    pQStack_20 = param_1;
    uStack_1c = param_2;
    QFont::QFont((QFont *)&pQStack_20);
    QFont::setFamily((QString *)&pQStack_20);
    QFont::setPixelSize((int)&pQStack_20);
    QFont::setWeight((int)&pQStack_20);
    QPainter::setFont(param_1);
    QFont::~QFont((QFont *)&pQStack_20);
  }
  return;
}
