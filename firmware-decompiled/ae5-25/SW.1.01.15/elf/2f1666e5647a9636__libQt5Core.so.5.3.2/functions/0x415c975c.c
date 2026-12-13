// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：historyType
// 地址：0x415c975c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::historyType() const */

undefined4 __thiscall QHistoryState::historyType(QHistoryState *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
