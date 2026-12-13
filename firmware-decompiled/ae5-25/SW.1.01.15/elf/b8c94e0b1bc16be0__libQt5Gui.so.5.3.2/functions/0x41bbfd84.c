// 功能：QPlatformMenuBar：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbfd84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMenuBar::qt_metacast(char const*) */

QPlatformMenuBar * __thiscall QPlatformMenuBar::qt_metacast(QPlatformMenuBar *this,char *param_1)

{
  QPlatformMenuBar *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformMenuBar *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformMenuBar");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformMenuBar *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
