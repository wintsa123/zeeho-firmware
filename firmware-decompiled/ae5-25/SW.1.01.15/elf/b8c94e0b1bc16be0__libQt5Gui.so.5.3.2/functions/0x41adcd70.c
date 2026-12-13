// 功能：构造 QPlatformWindow 对象。
// 名称：QPlatformWindow
// 地址：0x41adcd70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::QPlatformWindow(QWindow*) */

QPlatformWindow * __thiscall
QPlatformWindow::QPlatformWindow(QPlatformWindow *this,QWindow *param_1)

{
  undefined4 *puVar1;
  QWindow *pQVar2;
  undefined4 in_r2;
  undefined4 in_r3;

  pQVar2 = param_1;
  if (param_1 != (QWindow *)0x0) {
    pQVar2 = param_1 + 8;
  }
  QPlatformSurface::QPlatformSurface((QPlatformSurface *)this,(QSurface *)pQVar2);
  *(undefined ***)this = &PTR__QPlatformWindow_41bf0df8;
  puVar1 = operator_new(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined4 **)(this + 8) = puVar1;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  QWindow::geometry();
  *puVar1 = this;
  puVar1[1] = param_1;
  puVar1[2] = in_r2;
  puVar1[3] = in_r3;
  return this;
}
