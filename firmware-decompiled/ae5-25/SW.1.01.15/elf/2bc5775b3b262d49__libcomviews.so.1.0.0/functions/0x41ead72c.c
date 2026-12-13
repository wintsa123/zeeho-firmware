// 功能：ComListViewSlider：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41ead72c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::qt_metacast(char const*) */

ComListViewSlider * __thiscall ComListViewSlider::qt_metacast(ComListViewSlider *this,char *param_1)

{
  ComListViewSlider *pCVar1;
  int iVar2;

  pCVar1 = (ComListViewSlider *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComListViewSlider");
    if (iVar2 != 0) {
      pCVar1 = (ComListViewSlider *)QSlider::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
