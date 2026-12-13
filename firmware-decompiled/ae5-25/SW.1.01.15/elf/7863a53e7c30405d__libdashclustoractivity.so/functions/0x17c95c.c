// 功能：Widget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17c95c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::qt_metacast(char const*) */

Widget * __thiscall Widget::qt_metacast(Widget *this,char *param_1)

{
  Widget *pWVar1;
  int iVar2;

  pWVar1 = (Widget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"Widget");
    if (iVar2 != 0) {
      pWVar1 = (Widget *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseWidget");
        if (iVar2 != 0) {
          pWVar1 = (Widget *)QWidget::qt_metacast((char *)this);
          return pWVar1;
        }
        pWVar1 = this;
      }
      return pWVar1;
    }
    pWVar1 = this;
  }
  return pWVar1;
}
