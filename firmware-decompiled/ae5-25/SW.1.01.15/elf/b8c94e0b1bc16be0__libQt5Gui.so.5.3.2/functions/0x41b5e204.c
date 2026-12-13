// 功能：析构 QBlittable 对象。
// 名称：~QBlittable
// 地址：0x41b5e204
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittable::~QBlittable() */

QBlittable * __thiscall QBlittable::~QBlittable(QBlittable *this)

{
  ~QBlittable(this);
  operator_delete(this);
  return this;
}
