// 功能：QTextDocument：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc21fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::qt_metacast(char const*) */

QTextDocument * __thiscall QTextDocument::qt_metacast(QTextDocument *this,char *param_1)

{
  QTextDocument *pQVar1;
  int iVar2;

  pQVar1 = (QTextDocument *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextDocument");
    if (iVar2 != 0) {
      pQVar1 = (QTextDocument *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
