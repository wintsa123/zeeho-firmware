// 功能：QTextImageHandler：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41bc2474
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextImageHandler::qt_metacast(char const*) */

QTextImageHandler * __thiscall QTextImageHandler::qt_metacast(QTextImageHandler *this,char *param_1)

{
  QTextImageHandler *pQVar1;
  int iVar2;

  pQVar1 = (QTextImageHandler *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTextImageHandler");
    if (iVar2 == 0) {
      pQVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"QTextObjectInterface");
      if ((iVar2 != 0) &&
         (iVar2 = strcmp(param_1,"org.qt-project.Qt.QTextObjectInterface"), iVar2 != 0)) {
        pQVar1 = (QTextImageHandler *)QObject::qt_metacast((char *)this);
        return pQVar1;
      }
      pQVar1 = this + 8;
    }
  }
  return pQVar1;
}
