// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattNewReqHandler 的调用。
// 名称：CsrBtGattWriteClientConfigurationReqHandler
// 地址：0x2e0b44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattWriteClientConfigurationReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,iVar2 + 8);
  CsrBtGattNewReqHandler
            (param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 4),&LAB_002dcb80_1,&DAT_002dcaa9,
             CsrBtGattWriteRequestSecurityHandler);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
