// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 HierarchicalStateMachine::AutoTrace::AutoTrace、HierarchicalStateMachine::AutoTrace::~AutoTrace，使用字符串 "LooperThread"，读写参数对象字段。
// 名称：FUN_0001bc70
// 地址：0x1bc70
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void FUN_0001bc70(undefined1 *param_1)

{
  AutoTrace aAStack_44 [56];

  HierarchicalStateMachine::AutoTrace::AutoTrace(aAStack_44,"LooperThread","requestStop",true);
  *param_1 = 0;
  HierarchicalStateMachine::AutoTrace::~AutoTrace(aAStack_44);
  return;
}
