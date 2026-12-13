// 功能：析构 QTextLayout 对象。
// 名称：~QTextLayout
// 地址：0x41b1ea1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::~QTextLayout() */

QTextLayout * __thiscall QTextLayout::~QTextLayout(QTextLayout *this)

{
  QTextEngine *this_00;

  this_00 = *(QTextEngine **)this;
  if (-1 < (int)((uint)(byte)this_00[0x54] << 0x1d)) {
    QTextEngine::~QTextEngine(this_00);
    operator_delete(this_00);
  }
  return this;
}
