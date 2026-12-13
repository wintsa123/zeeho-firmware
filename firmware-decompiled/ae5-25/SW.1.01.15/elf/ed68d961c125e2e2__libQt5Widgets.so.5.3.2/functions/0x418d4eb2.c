// 功能：功能未能确认；通过 *piVar1 + 0x34 处的函数指针间接调用。
// 名称：widgetForRole
// 地址：0x418d4eb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::widgetForRole(QDockWidgetLayout::Role) const */

void __thiscall QDockWidgetLayout::widgetForRole(QDockWidgetLayout *this,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(this + 0x14) + param_2 * 4 + *(int *)(*(int *)(this + 0x14) + 0xc));
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418d4ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x34))();
  return;
}
