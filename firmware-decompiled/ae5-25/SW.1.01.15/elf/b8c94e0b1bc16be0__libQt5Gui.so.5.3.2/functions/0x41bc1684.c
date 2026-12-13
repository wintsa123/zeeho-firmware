// 功能：QPlatformFileDialogHelper：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc1684
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFileDialogHelper::qt_metacast(char const*) */

QPlatformFileDialogHelper * __thiscall
QPlatformFileDialogHelper::qt_metacast(QPlatformFileDialogHelper *this,char *param_1)

{
  QPlatformFileDialogHelper *pQVar1;
  int iVar2;

  pQVar1 = (QPlatformFileDialogHelper *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPlatformFileDialogHelper");
    if (iVar2 != 0) {
      pQVar1 = (QPlatformFileDialogHelper *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QPlatformDialogHelper");
        if (iVar2 != 0) {
          pQVar1 = (QPlatformFileDialogHelper *)QObject::qt_metacast((char *)this);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
