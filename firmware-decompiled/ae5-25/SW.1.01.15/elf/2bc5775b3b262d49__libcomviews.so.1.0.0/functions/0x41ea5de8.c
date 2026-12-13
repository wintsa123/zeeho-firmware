// 功能：析构 ComToast 对象。
// 名称：~ComToast
// 地址：0x41ea5de8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComToast::~ComToast() */

ComToast * __thiscall ComToast::~ComToast(ComToast *this)

{
  *(undefined ***)this = &PTR_metaObject_41f055d0;
  *(undefined ***)(this + 8) = &PTR__ComToast_41f056a0;
  if (*(int *)(this + 0x1c) != 0) {
    QTimer::stop();
    if (*(int **)(this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x1c) + 0x10))();
    }
    *(undefined4 *)(this + 0x1c) = 0;
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x4c);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
