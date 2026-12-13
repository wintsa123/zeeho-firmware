// 功能：Handler：发送 MessageAtFrontOfQueue。
// 名称：sendMessageAtFrontOfQueue
// 地址：0x1bb38
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue(HierarchicalStateMachine::Message&)
    */

int __thiscall
HierarchicalStateMachine::Handler::sendMessageAtFrontOfQueue(Handler *this,Message *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  int iVar3;
  Handler *pHVar4;

  pHVar4 = this;
  weak_ptr<HierarchicalStateMachine::Looper>::promote();
  if (param_1 == (Message *)0x0) {
    pcVar1 = "sendMessageAtFrontOfQueue fail,looper is null";
    uVar2 = 0;
  }
  else {
    iVar3 = checkParams((Message *)this);
    if (iVar3 != 0) {
      Looper::postAtFrontOfQueue(param_1,0);
      goto LAB_0001bb5e;
    }
    pcVar1 = "sendMessageAtFrontOfQueue fail,msg invaild";
    uVar2 = extraout_r3;
  }
  __android_log_print(6,&DAT_0001d6c3,pcVar1,uVar2,pHVar4);
  iVar3 = 0;
LAB_0001bb5e:
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  return iVar3;
}
