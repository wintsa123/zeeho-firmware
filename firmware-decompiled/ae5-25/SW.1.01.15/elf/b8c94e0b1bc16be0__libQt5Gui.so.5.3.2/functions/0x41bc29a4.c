// 功能：QDoubleValidator：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc29a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::qt_metacast(char const*) */

QDoubleValidator * __thiscall QDoubleValidator::qt_metacast(QDoubleValidator *this,char *param_1)

{
  QDoubleValidator *pQVar1;
  int iVar2;

  pQVar1 = (QDoubleValidator *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QDoubleValidator");
    if (iVar2 != 0) {
      pQVar1 = (QDoubleValidator *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QValidator");
        if (iVar2 != 0) {
          pQVar1 = (QDoubleValidator *)QObject::qt_metacast((char *)this);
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
