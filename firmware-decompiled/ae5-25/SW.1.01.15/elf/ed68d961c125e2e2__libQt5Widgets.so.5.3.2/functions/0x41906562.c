// 功能：QAbstractScrollArea：添加 ScrollBarWidget。
// 名称：addScrollBarWidget
// 地址：0x41906562
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::addScrollBarWidget(QWidget*, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QAbstractScrollArea::addScrollBarWidget(QAbstractScrollArea *this,QWidget *param_1,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  QAbstractScrollAreaPrivate *this_00;

  if (param_1 != (QWidget *)0x0) {
    this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
    if ((param_3 & 3) == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    if ((param_3 & 0x42) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    FUN_41905564(*(undefined4 *)(this_00 + iVar2 * 4 + 0x124),param_1,uVar1);
    QAbstractScrollAreaPrivate::layoutChildren(this_00);
    iVar2 = FUN_418739be(this,0x10);
    if (iVar2 == 0) {
      QWidget::show(param_1);
      return;
    }
  }
  return;
}
