// 功能：构造 QMainWindow 对象。
// 名称：QMainWindow
// 地址：0x418e38ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::QMainWindow(QWidget*, QFlags<Qt::WindowType>) */

QMainWindow * __thiscall QMainWindow::QMainWindow(QMainWindow *this,undefined4 param_1,uint param_3)

{
  QWidgetPrivate *this_00;

  this_00 = operator_new(300);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  this_00[0x10c] = (QWidgetPrivate)0x0;
  *(undefined ***)this_00 = &PTR_FUN_418e48c0_1_41a2a93c;
  *(undefined4 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x104) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x108) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x110) = 0;
  *(undefined4 *)(this_00 + 0x11c) = 0;
  *(undefined4 **)(this_00 + 0x114) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x118) = 0;
  QCursor::QCursor((QCursor *)(this_00 + 0x120));
  QCursor::QCursor((QCursor *)(this_00 + 0x124));
  this_00[0x128] = (QWidgetPrivate)((byte)this_00[0x128] & 0xfc);
  QWidget::QWidget((QWidget *)this,this_00,param_1,param_3 | 1);
  *(undefined ***)this = &PTR_metaObject_41a31ac8;
  *(undefined ***)(this + 8) = &PTR__QMainWindow_41a31b9c;
  FUN_418e388e(*(undefined4 *)(this + 4));
  return this;
}
