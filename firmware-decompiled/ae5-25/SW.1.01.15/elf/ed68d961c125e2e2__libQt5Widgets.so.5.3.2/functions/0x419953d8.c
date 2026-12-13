// 功能：QSplitter：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419953d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::qt_metacast(char const*) */

QSplitter * __thiscall QSplitter::qt_metacast(QSplitter *this,char *param_1)

{
  QSplitter *pQVar1;
  int iVar2;

  pQVar1 = (QSplitter *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QSplitter");
    if (iVar2 != 0) {
      pQVar1 = (QSplitter *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QFrame");
        if (iVar2 != 0) {
          pQVar1 = (QSplitter *)QWidget::qt_metacast((QWidget *)this,param_1);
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
