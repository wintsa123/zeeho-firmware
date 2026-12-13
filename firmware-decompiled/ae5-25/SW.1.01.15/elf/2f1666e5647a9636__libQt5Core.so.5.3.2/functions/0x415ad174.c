// 功能：析构 QObjectPrivate 对象。
// 名称：~QObjectPrivate
// 地址：0x415ad174
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::~QObjectPrivate() */

QObjectPrivate * __thiscall QObjectPrivate::~QObjectPrivate(QObjectPrivate *this)

{
  ~QObjectPrivate(this);
  operator_delete(this);
  return this;
}
