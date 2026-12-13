// 功能：功能未能确认；可见对 CsrBtCmRfcFindRfcConnElementFromDeviceAddrState、CsrCmnListSearch 的调用。
// 名称：CsrBtCmDmUpdateAndClearCachedParamDirect
// 地址：0x1991a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmUpdateAndClearCachedParamDirect(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  *(undefined4 *)(param_1 + 0xb0) = param_2;
  *(undefined4 *)(param_1 + 0xb4) = param_3;
  local_24 = __stack_chk_guard;
  local_30 = param_2;
  uStack_2c = param_3;
  iVar1 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrState(param_1,&local_30,0xc);
  if (iVar1 == 0) {
    iVar3 = param_1 + 0x630;
    iVar1 = CsrCmnListSearch(param_1 + 0x5f8,CsrBtCmL2caFindL2caConnElementFromConnectedSDeviceAddr,
                             &local_30);
    if (iVar1 != 0) goto LAB_001991d6;
    do {
      iVar2 = CsrBtBdAddrEq(&local_30,iVar3);
      if ((iVar2 != 0) && (*(int *)(iVar3 + -4) == 0x25)) {
        iVar1 = 1;
      }
      iVar3 = iVar3 + 0x30;
    } while (iVar3 != param_1 + 0x7b0);
    if (iVar1 == 1) goto LAB_001991d6;
  }
  else {
LAB_001991d6:
    if (*(char *)(param_1 + 0x18) == '\0') {
      dm_hci_read_clock_offset(&local_30);
      goto LAB_001991e4;
    }
  }
  dm_clear_param_cache_req(&local_30,0);
LAB_001991e4:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
