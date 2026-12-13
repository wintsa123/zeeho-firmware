// 功能：OperatorWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181100
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* OperatorWidget::qt_metacast(char const*) */

OperatorWidget * __thiscall OperatorWidget::qt_metacast(OperatorWidget *this,char *param_1)

{
  OperatorWidget *pOVar1;
  int iVar2;

  pOVar1 = (OperatorWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"OperatorWidget");
    if (iVar2 != 0) {
      pOVar1 = (OperatorWidget *)QWidget::qt_metacast((char *)this);
      return pOVar1;
    }
    pOVar1 = this;
  }
  return pOVar1;
}
