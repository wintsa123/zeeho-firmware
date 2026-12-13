// 功能：析构 QMenuBar 对象。
// 名称：~QMenuBar
// 地址：0x418ed076
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::~QMenuBar() */

QMenuBar * __thiscall QMenuBar::~QMenuBar(QMenuBar *this)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2ae34;
  *(undefined ***)(this + 8) = &PTR__QMenuBar_41a2af04;
  piVar1 = *(int **)(iVar2 + 0x168);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  *(undefined4 *)(iVar2 + 0x168) = 0;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
