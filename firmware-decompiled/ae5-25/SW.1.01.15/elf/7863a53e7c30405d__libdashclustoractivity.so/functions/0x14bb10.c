// 功能：析构 VerProcessBar 对象。
// 名称：~VerProcessBar
// 地址：0x14bb10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VerProcessBar::~VerProcessBar() */

VerProcessBar * __thiscall VerProcessBar::~VerProcessBar(VerProcessBar *this)

{
  *(undefined ***)this = &PTR_metaObject_0212e174;
  *(undefined **)(this + 8) = &DAT_0212e248;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),1);
  }
  QProgressBar::~QProgressBar((QProgressBar *)this);
  return this;
}
