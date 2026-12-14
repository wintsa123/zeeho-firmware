// 功能：Widget::enter_Esayconnect：取得 DashTheme01 单例，并通过其虚表偏移 0x4f4 调用主题切换接口进入 EasyConnect 样式（跳转表不可恢复，为间接调用）。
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
