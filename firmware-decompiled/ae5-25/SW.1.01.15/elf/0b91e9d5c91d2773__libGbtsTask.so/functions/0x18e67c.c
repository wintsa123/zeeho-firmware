// 功能：实现 CsrBtSdCmSdsUnregisterCfmHandler：清理、释放相关资源或注销对象；调用 CsrBtSdGetServiceRecordHandleIndex、CsrBtSdSendUnregisterServiceRecordCfm、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Changing mainInst->processState state from %d…"，并访问全局量 DAT_002fd634，根据条件…
// 名称：CsrBtSdCmSdsUnregisterCfmHandler
// 地址：0x18e67c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCmSdsUnregisterCfmHandler(int *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  ushort local_1e;
  int local_1c;

  iVar3 = *param_1;
  local_1c = __stack_chk_guard;
  if (*(int *)(iVar3 + 8) == 0xc0000) {
    iVar1 = CsrBtSdGetServiceRecordHandleIndex(param_1,*(undefined4 *)(iVar3 + 4),&local_1e);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1[0x28] + (uint)local_1e * 4) = 0;
    }
    CsrBtSdSendUnregisterServiceRecordCfm((short)param_1[1],*(undefined4 *)(iVar3 + 4),0,0xf);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),0);
    }
  }
  else {
    bVar2 = (char)param_1[0x27] + 1;
    *(byte *)(param_1 + 0x27) = bVar2;
    if (bVar2 < 100) {
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_SD_IFACEQUEUE,*(undefined4 *)(iVar3 + 4),0);
      goto LAB_0018e6c4;
    }
    CsrBtSdSendUnregisterServiceRecordCfm
              ((short)param_1[1],*(undefined4 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 8),
               *(undefined2 *)(iVar3 + 10));
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)((int)param_1 + 6),0);
    }
  }
  *(undefined1 *)((int)param_1 + 6) = 0;
  CsrBtSdUtilGo2Idle(param_1);
LAB_0018e6c4:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
