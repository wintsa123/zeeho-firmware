// 功能：QGraphicsAnchor：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419970b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::qt_metacast(char const*) */

QGraphicsAnchor * __thiscall QGraphicsAnchor::qt_metacast(QGraphicsAnchor *this,char *param_1)

{
  QGraphicsAnchor *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsAnchor *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsAnchor");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsAnchor *)QObject::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
