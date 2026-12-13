// 功能：QPlatformScreenPageFlipper：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc1c38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreenPageFlipper::qt_metacast(char const*) */

QPlatformScreenPageFlipper * __thiscall
QPlatformScreenPageFlipper::qt_metacast(QPlatformScreenPageFlipper *this,char *param_1)

{
  QPlatformScreenPageFlipper *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformScreenPageFlipper *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformScreenPageFlipper");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformScreenPageFlipper *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
