// 功能：构造 QWindow 对象。
// 名称：QWindow
// 地址：0x41ae5640
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::QWindow(QWindowPrivate&, QWindow*) */

QWindow * __thiscall QWindow::QWindow(QWindow *this,QWindowPrivate *param_1,QWindow *param_2)

{
  undefined4 uVar1;
  QWindowPrivate *this_00;

  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,(QObject *)param_2);
  QSurface::QSurface((QSurface *)(this + 8),0);
  this_00 = *(QWindowPrivate **)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf1150;
  *(undefined ***)(this + 8) = &PTR__QWindow_41bf11e0;
  *(QWindow **)(this_00 + 0x48) = param_2;
  if (param_2 != (QWindow *)0x0) {
    uVar1 = screen(param_2);
    *(undefined4 *)(this_00 + 0xc4) = uVar1;
  }
  if (*(int *)(this_00 + 0xc4) == 0) {
    uVar1 = QGuiApplication::primaryScreen();
    *(undefined4 *)(this_00 + 0xc4) = uVar1;
  }
  QWindowPrivate::init(this_00);
  return this;
}
