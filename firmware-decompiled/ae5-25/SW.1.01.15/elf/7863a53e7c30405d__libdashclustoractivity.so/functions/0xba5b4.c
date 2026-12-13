// 功能：功能未能确认；可见对 DashTheme01::getInstance 的调用。
// 名称：enter_Esayconnect
// 地址：0xba5b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::enter_Esayconnect() */

void __thiscall Widget::enter_Esayconnect(Widget *this)

{
  int *piVar1;

  piVar1 = (int *)DashTheme01::getInstance((QWidget *)this);
                    /* WARNING: Could not recover jumptable at 0x000ba5c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x4f4))();
  return;
}
