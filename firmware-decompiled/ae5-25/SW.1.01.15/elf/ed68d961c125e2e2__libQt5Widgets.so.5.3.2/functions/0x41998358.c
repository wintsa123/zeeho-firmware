// 功能：QPixmapDropShadowFilter：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41998358
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::qt_metacast(char const*) */

QPixmapDropShadowFilter * __thiscall
QPixmapDropShadowFilter::qt_metacast(QPixmapDropShadowFilter *this,char *param_1)

{
  QPixmapDropShadowFilter *pQVar1;
  int iVar2;

  pQVar1 = (QPixmapDropShadowFilter *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPixmapDropShadowFilter");
    if (iVar2 != 0) {
      pQVar1 = (QPixmapDropShadowFilter *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QPixmapFilter");
        if (iVar2 != 0) {
          pQVar1 = (QPixmapDropShadowFilter *)QObject::qt_metacast((char *)this);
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
