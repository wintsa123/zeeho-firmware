// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattNewReqHandler 的调用。
// 名称：CsrBtGattDiscoverCharacDescriptorsReqHandler
// 地址：0x2e0120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDiscoverCharacDescriptorsReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,iVar2 + 8);
  CsrBtGattNewReqHandler
            (param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 4),&DAT_002dc5cd,&DAT_002dc311,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
