// 功能：QPixmapConvolutionFilter：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x419982d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::qt_metacast(char const*) */

QPixmapConvolutionFilter * __thiscall
QPixmapConvolutionFilter::qt_metacast(QPixmapConvolutionFilter *this,char *param_1)

{
  QPixmapConvolutionFilter *pQVar1;
  int iVar2;

  pQVar1 = (QPixmapConvolutionFilter *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QPixmapConvolutionFilter");
    if (iVar2 != 0) {
      pQVar1 = (QPixmapConvolutionFilter *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QPixmapFilter");
        if (iVar2 != 0) {
          pQVar1 = (QPixmapConvolutionFilter *)QObject::qt_metacast((char *)this);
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
