// 功能：QOffscreenSurface：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbff78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::qt_metacast(char const*) */

QOffscreenSurface * __thiscall QOffscreenSurface::qt_metacast(QOffscreenSurface *this,char *param_1)

{
  QOffscreenSurface *pQVar1;
  int iVar2;

  pQVar1 = (QOffscreenSurface *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QOffscreenSurface");
    if (iVar2 == 0) {
      pQVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"QSurface");
      if (iVar2 != 0) {
        pQVar1 = (QOffscreenSurface *)QObject::qt_metacast((char *)this);
        return pQVar1;
      }
      pQVar1 = this + 8;
    }
  }
  return pQVar1;
}
