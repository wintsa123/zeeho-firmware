// 功能：QGraphicsScale：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41976b7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::qt_metacast(char const*) */

QGraphicsScale * __thiscall QGraphicsScale::qt_metacast(QGraphicsScale *this,char *param_1)

{
  QGraphicsScale *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsScale *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsScale");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsScale *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsTransform");
        if (iVar2 != 0) {
          pQVar1 = (QGraphicsScale *)QObject::qt_metacast((char *)this);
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
