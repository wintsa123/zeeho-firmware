// 功能：SetupParkLine：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa5d58
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupParkLine::qt_metacast(char const*) */

SetupParkLine * __thiscall SetupParkLine::qt_metacast(SetupParkLine *this,char *param_1)

{
  SetupParkLine *pSVar1;
  int iVar2;

  pSVar1 = (SetupParkLine *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"SetupParkLine");
    if (iVar2 != 0) {
      pSVar1 = (SetupParkLine *)BaseView::qt_metacast((char *)this);
      return pSVar1;
    }
    pSVar1 = this;
  }
  return pSVar1;
}
