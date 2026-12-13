// 功能：功能未能确认；可见对 CsrAmChangeState、CsrSchedTaskQueueGet 的调用。
// 名称：CsrAmRestoreSavedMessages
// 地址：0x299430
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmRestoreSavedMessages(int param_1)

{
  undefined4 uVar1;

  CsrAmChangeState("/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Profile/jni/gsp/bluecore/am/csr_am_util.c"
                   ,0x529,param_1,"inst->myState",1,"AM_IDLE_STATE");
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined1 *)(param_1 + 0x10) = 1;
    uVar1 = CsrSchedTaskQueueGet();
    CsrSchedMessagePut(uVar1,0x60c,0);
  }
  return;
}
