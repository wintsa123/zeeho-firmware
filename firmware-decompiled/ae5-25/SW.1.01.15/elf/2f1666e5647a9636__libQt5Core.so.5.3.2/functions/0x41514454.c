// 功能：析构 QTimeLine 对象。
// 名称：~QTimeLine
// 地址：0x41514454
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::~QTimeLine() */

QTimeLine * __thiscall QTimeLine::~QTimeLine(QTimeLine *this)

{
  ~QTimeLine(this);
  operator_delete(this);
  return this;
}
