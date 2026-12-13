// 功能：QPlatformInputContext：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bbf90c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::qt_metacast(char const*) */

QPlatformInputContext * __thiscall
QPlatformInputContext::qt_metacast(QPlatformInputContext *this,char *param_1)

{
  QPlatformInputContext *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformInputContext *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformInputContext");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformInputContext *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
