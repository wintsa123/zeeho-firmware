// 功能：QStateMachinePrivate：注册 MultiThreadedSignalTransitions。
// 名称：registerMultiThreadedSignalTransitions
// 地址：0x415c4298
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::registerMultiThreadedSignalTransitions() */

void QStateMachinePrivate::registerMultiThreadedSignalTransitions(void)

{
  QStateMachinePrivate *in_r0;
  undefined4 uVar1;
  QObject *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QSignalTransition *this;
  QObject *this_00;
  QStateMachinePrivate *local_28;
  undefined1 *local_24 [2];

  this_00 = *(QObject **)(in_r0 + 4);
  local_28 = in_r0;
  uVar1 = rootState(in_r0);
  local_24[0] = QArrayData::shared_null;
  QObject::findChildren<QSignalTransition*>(&local_28,uVar1,local_24,1);
  iVar5 = 0;
  FUN_414d7bdc(local_24);
  while( true ) {
    if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) <= iVar5) break;
    this = *(QSignalTransition **)(local_28 + (*(int *)(local_28 + 8) + iVar5) * 4 + 0x10);
    pQVar2 = (QObject *)QAbstractTransition::machine();
    if ((this_00 == pQVar2) && (iVar3 = QSignalTransition::senderObject(this), iVar3 != 0)) {
      pQVar2 = (QObject *)QSignalTransition::senderObject(this);
      iVar3 = QObject::thread(pQVar2);
      iVar4 = QObject::thread(this_00);
      if (iVar3 != iVar4) {
        registerSignalTransition(in_r0,this);
      }
    }
    iVar5 = iVar5 + 1;
  }
  FUN_415c6568(&local_28);
  return;
}
