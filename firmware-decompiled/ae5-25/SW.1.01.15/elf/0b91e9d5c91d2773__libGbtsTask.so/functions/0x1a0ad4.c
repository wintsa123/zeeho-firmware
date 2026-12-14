// 功能：实现 CsrBtCmDmHciCancelRemoteNameCompleteHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmCancelReadRemoteNameCfmSend、CsrBtCmDmLocalQueueHandler，使用字符串 "BtCmDmHciCancelRemoteNameCompleteHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmDmHciCancelRemoteNameCompleteHandler
// 地址：0x1a0ad4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciCancelRemoteNameCompleteHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"BtCmDmHciCancelRemoteNameCompleteHandler");
  }
  iVar3 = *param_1;
  if ((*(char *)(iVar3 + 4) == '\0') &&
     ((short)param_1[4] != (short)param_1[0x16e] && (short)param_1[0x16e] != -1)) {
    uVar4 = 0xc;
  }
  else {
    uVar4 = 0;
  }
  CsrBtCmCancelReadRemoteNameCfmSend
            (param_1,(short)param_1[4],*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
             *(char *)(iVar3 + 4),uVar4);
  iVar2 = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0xe1) == '\0') {
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    if (iVar1 == iVar2) {
      CsrBtCmDmUpdateAndClearCachedParamDirect
                (param_1,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
