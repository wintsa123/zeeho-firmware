// 功能：SpBackgroundImage：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41fed7e4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::qt_metacast(char const*) */

SpBackgroundImage * __thiscall SpBackgroundImage::qt_metacast(SpBackgroundImage *this,char *param_1)

{
  SpBackgroundImage *pSVar1;
  int iVar2;

  pSVar1 = (SpBackgroundImage *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SpBackgroundImage");
    if (iVar2 != 0) {
      pSVar1 = (SpBackgroundImage *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
