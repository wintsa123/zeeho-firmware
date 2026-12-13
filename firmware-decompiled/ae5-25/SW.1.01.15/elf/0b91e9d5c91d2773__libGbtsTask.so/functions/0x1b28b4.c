// 功能：功能未能确认；可见对 CsrCmnListSearch、RfcModemStatusReqSend 的调用。
// 名称：CsrBtCmRfcModemStatusCfmHandler
// 地址：0x1b28b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcModemStatusCfmHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  uint local_20;
  int local_1c;

  iVar2 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar2 + 4) | 0x20000;
  iVar1 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0xc), *(int *)(iVar1 + 0x24) == 0xc)) {
    if (*(char *)(iVar1 + 0xf5) == '\x01') {
      *(undefined1 *)(iVar1 + 0xf5) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0xf5) = 1;
      RfcModemStatusReqSend
                (*(undefined2 *)(iVar2 + 4),*(undefined1 *)(iVar1 + 0xf4),
                 *(undefined1 *)(iVar1 + 0xf6));
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
