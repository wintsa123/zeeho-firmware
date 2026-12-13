// 功能：QTextDocumentLayout：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41b3c220
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::qt_metacast(char const*) */

QTextDocumentLayout * __thiscall
QTextDocumentLayout::qt_metacast(QTextDocumentLayout *this,char *param_1)

{
  QTextDocumentLayout *pQVar1;
  int iVar2;

  pQVar1 = (QTextDocumentLayout *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextDocumentLayout");
    if (iVar2 != 0) {
      pQVar1 = (QTextDocumentLayout *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QAbstractTextDocumentLayout");
        if (iVar2 != 0) {
          pQVar1 = (QTextDocumentLayout *)QObject::qt_metacast((char *)this);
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
