// 功能：析构 QSlider 对象。
// 名称：~QSlider
// 地址：0x418f27da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::~QSlider() */

QSlider * __thiscall QSlider::~QSlider(QSlider *this)

{
  ~QSlider(this);
  operator_delete(this);
  return this;
}
