// 功能：QGraphicsDropShadowEffect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41997d30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::qt_metacast(char const*) */

QGraphicsDropShadowEffect * __thiscall
QGraphicsDropShadowEffect::qt_metacast(QGraphicsDropShadowEffect *this,char *param_1)

{
  QGraphicsDropShadowEffect *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsDropShadowEffect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsDropShadowEffect");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsDropShadowEffect *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsEffect");
        if (iVar2 != 0) {
          pQVar1 = (QGraphicsDropShadowEffect *)QObject::qt_metacast((char *)this);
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
