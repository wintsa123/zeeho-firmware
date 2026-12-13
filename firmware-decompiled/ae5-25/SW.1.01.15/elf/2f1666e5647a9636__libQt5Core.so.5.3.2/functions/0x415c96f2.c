// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：defaultState
// 地址：0x415c96f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::defaultState() const */

undefined4 __thiscall QHistoryState::defaultState(QHistoryState *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}
