// 功能：BaseTheme：更新 时间。
// 名称：updateTime
// 地址：0xed8b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateTime(QString) */

void BaseTheme::updateTime(int param_1)

{
  if (*(QString **)(param_1 + 0xf4) == (QString *)0x0) {
    return;
  }
  QGraphicsTextItem::setPlainText(*(QString **)(param_1 + 0xf4));
  return;
}
