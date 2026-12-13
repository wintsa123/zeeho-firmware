// 功能：QTapGesture：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x4188c54c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapGesture::qt_metacast(char const*) */

QTapGesture * __thiscall QTapGesture::qt_metacast(QTapGesture *this,char *param_1)

{
  QTapGesture *pQVar1;
  int iVar2;

  pQVar1 = (QTapGesture *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QTapGesture");
    if (iVar2 != 0) {
      pQVar1 = (QTapGesture *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGesture");
        if (iVar2 != 0) {
          pQVar1 = (QTapGesture *)QObject::qt_metacast((char *)this);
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
