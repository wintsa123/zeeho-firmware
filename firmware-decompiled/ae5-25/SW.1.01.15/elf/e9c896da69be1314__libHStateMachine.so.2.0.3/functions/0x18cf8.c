// 功能：构造 LogRec 对象。
// 名称：LogRec
// 地址：0x18cf8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::LogRec::LogRec() */

void __thiscall HierarchicalStateMachine::LogRec::LogRec(LogRec *this)

{
  *(LogRec **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (LogRec)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
