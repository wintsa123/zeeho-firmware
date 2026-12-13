// 功能：QLayout：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419921cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::qt_metacast(char const*) */

QLayout * __thiscall QLayout::qt_metacast(QLayout *this,char *param_1)

{
  QLayout *pQVar1;
  int iVar2;

  pQVar1 = (QLayout *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QLayout");
    if (iVar2 == 0) {
      pQVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"QLayoutItem");
      if (iVar2 != 0) {
        pQVar1 = (QLayout *)QObject::qt_metacast((char *)this);
        return pQVar1;
      }
      pQVar1 = this + 8;
    }
  }
  return pQVar1;
}
