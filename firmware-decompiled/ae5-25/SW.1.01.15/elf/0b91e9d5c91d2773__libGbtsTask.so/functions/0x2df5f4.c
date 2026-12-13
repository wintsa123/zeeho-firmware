// 功能：功能未能确认；可见对 CsrBtGattNewReqHandler 的调用。
// 名称：CsrBtGattParamConnectionReqHandler
// 地址：0x2df5f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattParamConnectionReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtGattNewReqHandler
            (param_1,*(int *)(param_1 + 0xc),0x10000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
             &DAT_002db7cd,0,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
