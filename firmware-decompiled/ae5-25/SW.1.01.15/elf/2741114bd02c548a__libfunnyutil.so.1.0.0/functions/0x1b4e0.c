// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x2c) 的值。
// 名称：state
// 地址：0x1b4e0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::state() const */

undefined4 __thiscall QFunnyPlayerSession::state(QFunnyPlayerSession *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x2c);
}
