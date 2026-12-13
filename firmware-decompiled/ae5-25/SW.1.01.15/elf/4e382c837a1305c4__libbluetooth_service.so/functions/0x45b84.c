// 功能：BTCBKQueueMsgHandler：处理 Message。
// 名称：handleMessage
// 地址：0x45b84
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBKQueueMsgHandler::handleMessage(android::Message const&) */

void __thiscall
spbt::BTCBKQueueMsgHandler::handleMessage(BTCBKQueueMsgHandler *this,Message *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  __android_log_print(3,"BluetoothCallbackQueue","handleMessage [%ld]",*(undefined4 *)param_1);
  if (1 < *(uint *)param_1) {
    __android_log_print(3,"BluetoothCallbackQueue","unknown message [%ld]");
    return;
  }
  piVar2 = *(int **)(this + 4);
  do {
    do {
      if (*piVar2 == piVar2[1]) {
        return;
      }
      piVar1 = (int *)(piVar2[1] + -4);
      iVar3 = *piVar1;
      piVar2[1] = (int)piVar1;
    } while (iVar3 != 0);
    BlueToothCallbackQueue::pendEventBTServiceCbk();
  } while( true );
}
