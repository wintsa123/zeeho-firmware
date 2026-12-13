// 功能：析构 QBlittable 对象。
// 名称：~QBlittable
// 地址：0x41b5e1e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittable::~QBlittable() */

QBlittable * __thiscall QBlittable::~QBlittable(QBlittable *this)

{
  *(undefined **)this = &DAT_41bf260c;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
