// 功能：功能未能确认；可见对 CsrAmFindStreamByAppConnId、CsrAmAudioPathRemoveSinkCfmSend 的调用。
// 名称：CsrAmAudioPathRemoveSinkReqHandler
// 地址：0x298098
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathRemoveSinkReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar2 + 2);
  iVar1 = CsrAmFindStreamByAppConnId(param_1,*(undefined2 *)(iVar2 + 4));
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 == 0) {
    CsrAmAudioPathRemoveSinkCfmSend(param_1,7,*(undefined2 *)(iVar2 + 4));
    CsrAmFreeOperationMessage(param_1);
  }
  else {
    iVar1 = CsrAmFindStreamByAppSinkType
                      (param_1,*(undefined4 *)(iVar2 + 6),*(undefined2 *)(iVar2 + 10));
    if (*(int *)(param_1 + 0x1c) == iVar1) {
      CsrAmChangeState("/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Profile/jni/gsp/bluecore/am/csr_am_sef.c"
                       ,0x164,param_1,"inst->myState",2,"AM_BUSY_STATE");
      if ((*(char *)(param_1 + 0x3e) == '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
        CsrAmIssueBccmdStreamTransStart();
        *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
      }
      else {
        CsrAmIssueBccmdStreamDisconnect(*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x50));
        *(code **)(param_1 + 0x38) = CsrAmStreamDisconnectCfm;
      }
    }
    else {
      CsrAmAudioPathRemoveSinkCfmSend(param_1,7,*(undefined2 *)(iVar2 + 4));
      CsrAmFreeOperationMessage(param_1);
    }
  }
  return;
}
