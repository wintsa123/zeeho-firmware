// 功能：功能未能确认；可见函数指针操作。
// 名称：supportsOpenGL
// 地址：0x41ae6c84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurface::supportsOpenGL() const */

bool __thiscall QSurface::supportsOpenGL(QSurface *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x10))();
  return iVar1 - 1U < 2;
}
