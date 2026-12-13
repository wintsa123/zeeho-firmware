// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x70) 的值。
// 名称：supportedActions
// 地址：0x41ae74b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::supportedActions() const */

undefined4 __thiscall QDrag::supportedActions(QDrag *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x70);
}
