// 功能：QStyleHints：设置 StartDragTime。
// 名称：setStartDragTime
// 地址：0x41aeebfe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::setStartDragTime(int) */

void __thiscall QStyleHints::setStartDragTime(QStyleHints *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x48) = param_1;
  return;
}
