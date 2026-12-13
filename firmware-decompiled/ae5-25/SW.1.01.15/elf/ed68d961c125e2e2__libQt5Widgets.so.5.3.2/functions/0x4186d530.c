// 功能：析构 QActionPrivate 对象。
// 名称：~QActionPrivate
// 地址：0x4186d530
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionPrivate::~QActionPrivate() */

QActionPrivate * __thiscall QActionPrivate::~QActionPrivate(QActionPrivate *this)

{
  ~QActionPrivate(this);
  operator_delete(this);
  return this;
}
