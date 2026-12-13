// 功能：QRegExpValidator：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc29d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExpValidator::qt_metacast(char const*) */

QRegExpValidator * __thiscall QRegExpValidator::qt_metacast(QRegExpValidator *this,char *param_1)

{
  QRegExpValidator *pQVar1;
  int iVar2;

  pQVar1 = (QRegExpValidator *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QRegExpValidator");
    if (iVar2 != 0) {
      pQVar1 = (QRegExpValidator *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QValidator");
        if (iVar2 != 0) {
          pQVar1 = (QRegExpValidator *)QObject::qt_metacast((char *)this);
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
