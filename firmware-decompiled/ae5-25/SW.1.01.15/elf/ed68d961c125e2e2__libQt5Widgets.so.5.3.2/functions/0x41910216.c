// 功能：功能未能确认；可见对 resetInputContext、removeSelectedText 的调用。
// 名称：_q_deleteSelected
// 地址：0x41910216
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::_q_deleteSelected() */

void __thiscall QWidgetLineControl::_q_deleteSelected(QWidgetLineControl *this)

{
  int iVar1;

  iVar1 = FUN_418e15f2();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(this + 0x74);
  resetInputContext(this);
  removeSelectedText(this);
  this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 2);
  finishChange(this,iVar1,false,true);
  return;
}
