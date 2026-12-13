// 功能：析构 SmHandler 对象。
// 名称：~SmHandler
// 地址：0x1aa90
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::~SmHandler() */

SmHandler * __thiscall HierarchicalStateMachine::SmHandler::~SmHandler(SmHandler *this)

{
  ~SmHandler(this);
  operator_delete(this,0xfc);
  return this;
}
