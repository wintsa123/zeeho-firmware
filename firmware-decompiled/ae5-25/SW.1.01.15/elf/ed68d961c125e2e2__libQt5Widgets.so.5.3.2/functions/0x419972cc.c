// 功能：QScroller：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419972cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::qt_metacast(char const*) */

QScroller * __thiscall QScroller::qt_metacast(QScroller *this,char *param_1)

{
  QScroller *pQVar1;
  int iVar2;

  pQVar1 = (QScroller *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QScroller");
    if (iVar2 != 0) {
      pQVar1 = (QScroller *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
