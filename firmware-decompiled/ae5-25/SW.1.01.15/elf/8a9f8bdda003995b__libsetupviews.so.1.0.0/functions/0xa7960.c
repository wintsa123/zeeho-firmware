// 功能：OnoffBtn：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa7960
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* smartPhone::OnoffBtn::qt_metacast(char const*) */

OnoffBtn * __thiscall smartPhone::OnoffBtn::qt_metacast(OnoffBtn *this,char *param_1)

{
  OnoffBtn *pOVar1;
  int iVar2;

  pOVar1 = (OnoffBtn *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"smartPhone::OnoffBtn");
    if (iVar2 != 0) {
      pOVar1 = (OnoffBtn *)QWidget::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
