// 功能：QTextObject：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc1dcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::qt_metacast(char const*) */

QTextObject * __thiscall QTextObject::qt_metacast(QTextObject *this,char *param_1)

{
  QTextObject *pQVar1;
  int iVar2;

  pQVar1 = (QTextObject *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextObject");
    if (iVar2 != 0) {
      pQVar1 = (QTextObject *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
