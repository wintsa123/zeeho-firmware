// 功能：析构 QAbstractSlider 对象。
// 名称：~QAbstractSlider
// 地址：0x418c0712
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::~QAbstractSlider() */

QAbstractSlider * __thiscall QAbstractSlider::~QAbstractSlider(QAbstractSlider *this)

{
  ~QAbstractSlider(this);
  operator_delete(this);
  return this;
}
