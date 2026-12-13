// 功能：构造 Message 对象。
// 名称：Message
// 地址：0x1c5b2
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001c5e6) */
/* HierarchicalStateMachine::Message::Message(int) */

Message * __thiscall HierarchicalStateMachine::Message::Message(Message *this,int param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(int *)(this + 0x20) = param_1;
  FUN_0001c55c(this + 0x24);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return this;
}
