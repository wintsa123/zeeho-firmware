// 功能：Handler：发送 MessageDelayed。
// 名称：sendMessageDelayed
// 地址：0x1bac0
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::sendMessageDelayed(HierarchicalStateMachine::Message&, long
   long) */

int HierarchicalStateMachine::Handler::sendMessageDelayed(Message *param_1,longlong param_2)

{
  Message *in_r1;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  int iVar3;
  Message *pMVar4;

  pMVar4 = param_1;
  weak_ptr<HierarchicalStateMachine::Looper>::promote();
  if (in_r1 == (Message *)0x0) {
    pcVar1 = "sendMessageDelayed fail,looper is null";
    uVar2 = 0;
  }
  else {
    iVar3 = checkParams(param_1);
    if (iVar3 != 0) {
      Looper::post(in_r1,param_2);
      goto LAB_0001baec;
    }
    pcVar1 = "sendMessageDelayed fail,msg invaild";
    uVar2 = extraout_r3;
  }
  __android_log_print(6,&DAT_0001d6c3,pcVar1,uVar2,pMVar4);
  iVar3 = 0;
LAB_0001baec:
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  return iVar3;
}
