// 功能：析构 ComListView 对象。
// 名称：~ComListView
// 地址：0x41ea66e4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::~ComListView() */

ComListView * __thiscall ComListView::~ComListView(ComListView *this)

{
  *(undefined ***)this = &PTR_metaObject_41f05758;
  *(undefined ***)(this + 8) = &PTR__ComListView_41f05828;
  if (*(int *)(this + 0x20) != 0) {
    if (-1 < *(int *)(*(int *)(this + 0x20) + 8)) {
      QTimer::stop();
    }
    if (*(int **)(this + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x20) + 0x10))();
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  if (*(int *)(this + 0x24) != 0) {
    if (-1 < *(int *)(*(int *)(this + 0x24) + 8)) {
      QTimer::stop();
    }
    if (*(int **)(this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x24) + 0x10))();
    }
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 0x10))();
    *(undefined4 *)(this + 0x2c) = 0;
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x28),0x18);
    *(undefined4 *)(this + 0x28) = 0;
  }
  QMutex::~QMutex((QMutex *)(this + 0x30));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
