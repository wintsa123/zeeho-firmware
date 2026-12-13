// 功能：析构 Handler 对象。
// 名称：~Handler
// 地址：0x18bd8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::~Handler() */

Handler * __thiscall HierarchicalStateMachine::Handler::~Handler(Handler *this)

{
  ~Handler(this);
  operator_delete(this,0x14);
  return this;
}
