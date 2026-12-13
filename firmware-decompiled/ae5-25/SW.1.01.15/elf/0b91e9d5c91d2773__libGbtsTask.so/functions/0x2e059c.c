// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattNewReqHandler 的调用。
// 名称：CsrBtGattReadMultiReqHandler
// 地址：0x2e059c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadMultiReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,iVar2 + 8);
  CsrBtGattNewReqHandler
            (param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 4),&DAT_002dca19,&DAT_002dc9a1,&DAT_002dc90d);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
