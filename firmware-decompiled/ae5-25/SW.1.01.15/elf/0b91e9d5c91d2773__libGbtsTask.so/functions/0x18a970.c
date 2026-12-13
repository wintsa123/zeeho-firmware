// 功能：功能未能确认；可见对 CsrBtCmSmSetEncryptionKeySizeReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtScSetEncryptionKeySizeReqHandler
// 地址：0x18a970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetEncryptionKeySizeReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmSmSetEncryptionKeySizeReq_struct
            (*(undefined1 *)(*(int *)(param_1 + 0x20) + 2),
             *(undefined1 *)(*(int *)(param_1 + 0x20) + 3));
  CsrBtCmPutMessageDownstream();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
