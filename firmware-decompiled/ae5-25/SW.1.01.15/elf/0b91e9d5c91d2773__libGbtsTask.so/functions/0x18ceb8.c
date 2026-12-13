// 功能：功能未能确认；可见对 CsrBtSdSdpQueueHandler、CsrBtSdSendUnregisterServiceRecordCfm 的调用。
// 名称：CsrBtSdUnregisterServiceRecordReqSave
// 地址：0x18ceb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUnregisterServiceRecordReqSave(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = (undefined2 *)*param_1;
  iVar3 = CsrBtSdSdpQueueHandler(param_1,*puVar4,puVar4[1],1);
  iVar2 = __stack_chk_guard;
  if (iVar3 == 0) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtSdSendUnregisterServiceRecordCfm(puVar4[1],*(undefined4 *)(puVar4 + 4),1,0xf);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
    iVar1 = __stack_chk_guard;
    *param_1 = 0;
    if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
