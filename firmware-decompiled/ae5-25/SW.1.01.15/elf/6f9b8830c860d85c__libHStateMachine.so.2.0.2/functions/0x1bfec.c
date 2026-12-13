// 功能：析构 Looper 对象。
// 名称：~Looper
// 地址：0x1bfec
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::~Looper() */

Looper * __thiscall HierarchicalStateMachine::Looper::~Looper(Looper *this)

{
  ~Looper(this);
  operator_delete(this,0x80);
  return this;
}
