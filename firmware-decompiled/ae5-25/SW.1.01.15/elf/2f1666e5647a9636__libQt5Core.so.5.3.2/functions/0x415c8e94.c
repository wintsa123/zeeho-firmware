// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：childMode
// 地址：0x415c8e94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::childMode() const */

undefined4 __thiscall QState::childMode(QState *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
