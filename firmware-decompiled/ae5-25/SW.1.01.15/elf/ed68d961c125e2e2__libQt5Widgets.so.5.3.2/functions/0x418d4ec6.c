// 功能：功能未能确认。
// 名称：itemForRole
// 地址：0x418d4ec6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::itemForRole(QDockWidgetLayout::Role) const */

undefined4 __thiscall QDockWidgetLayout::itemForRole(QDockWidgetLayout *this,int param_2)

{
  return *(undefined4 *)
          (*(int *)(this + 0x14) + param_2 * 4 + *(int *)(*(int *)(this + 0x14) + 0xc));
}
