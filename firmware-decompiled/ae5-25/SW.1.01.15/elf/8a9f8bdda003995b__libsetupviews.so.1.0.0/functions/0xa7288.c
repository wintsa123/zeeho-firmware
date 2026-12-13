// 功能：SetupFilterArea：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa7288
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::qt_metacast(char const*) */

SetupFilterArea * __thiscall SetupFilterArea::qt_metacast(SetupFilterArea *this,char *param_1)

{
  SetupFilterArea *pSVar1;
  int iVar2;

  pSVar1 = (SetupFilterArea *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupFilterArea");
    if (iVar2 != 0) {
      pSVar1 = (SetupFilterArea *)QWidget::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
