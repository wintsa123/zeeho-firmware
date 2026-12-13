// 功能：FirstBaseWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181158
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::qt_metacast(char const*) */

FirstBaseWidget * __thiscall FirstBaseWidget::qt_metacast(FirstBaseWidget *this,char *param_1)

{
  FirstBaseWidget *pFVar1;
  int iVar2;

  pFVar1 = (FirstBaseWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"FirstBaseWidget");
    if (iVar2 != 0) {
      pFVar1 = (FirstBaseWidget *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"OperatorWidget");
        if (iVar2 != 0) {
          pFVar1 = (FirstBaseWidget *)QWidget::qt_metacast((char *)this);
          return pFVar1;
        }
        pFVar1 = this;
      }
      return pFVar1;
    }
    pFVar1 = this;
  }
  return pFVar1;
}
