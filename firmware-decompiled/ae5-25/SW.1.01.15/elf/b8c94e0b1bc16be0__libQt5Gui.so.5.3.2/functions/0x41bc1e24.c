// 功能：QTextFrame：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc1e24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::qt_metacast(char const*) */

QTextFrame * __thiscall QTextFrame::qt_metacast(QTextFrame *this,char *param_1)

{
  QTextFrame *pQVar1;
  int iVar2;

  pQVar1 = (QTextFrame *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextFrame");
    if (iVar2 != 0) {
      pQVar1 = (QTextFrame *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QTextObject");
        if (iVar2 != 0) {
          pQVar1 = (QTextFrame *)QObject::qt_metacast((char *)this);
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
