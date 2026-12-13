// 功能：功能未能确认；可见对 CsrBtCmRegisterReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtHfNullStateCmRegisterCfmHandler
// 地址：0x17990c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfNullStateCmRegisterCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x10);
  if ((*(short *)(iVar2 + 4) != 0) || (*(short *)(iVar2 + 6) != 0xc)) {
    return;
  }
  if ((*(char *)(param_1 + 0x42) == '\0') || (*(char *)(param_1 + 2) != -1)) {
    if ((*(char *)(param_1 + 0x43) != '\0') && (*(char *)(param_1 + 3) == -1)) {
      *(undefined1 *)(param_1 + 3) = *(undefined1 *)(iVar2 + 2);
    }
  }
  else {
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(iVar2 + 2);
    if ((*(char *)(param_1 + 0x43) != '\0') && (*(char *)(param_1 + 3) == -1)) {
      CsrBtCmRegisterReq_struct(CSR_BT_HF_IFACEQUEUE,0);
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0017999c;
    }
  }
  CsrBtHfSendHfHouseCleaning(param_1);
  if (iVar1 == __stack_chk_guard) {
    FUN_00179008(param_1);
    return;
  }
LAB_0017999c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
