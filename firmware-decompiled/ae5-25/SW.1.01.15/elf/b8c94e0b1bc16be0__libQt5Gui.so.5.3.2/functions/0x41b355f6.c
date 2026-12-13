// 功能：QAbstractTextDocumentLayout：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41b355f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::qt_metacast(char const*) */

QAbstractTextDocumentLayout * __thiscall
QAbstractTextDocumentLayout::qt_metacast(QAbstractTextDocumentLayout *this,char *param_1)

{
  QAbstractTextDocumentLayout *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractTextDocumentLayout *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QAbstractTextDocumentLayout");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractTextDocumentLayout *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
