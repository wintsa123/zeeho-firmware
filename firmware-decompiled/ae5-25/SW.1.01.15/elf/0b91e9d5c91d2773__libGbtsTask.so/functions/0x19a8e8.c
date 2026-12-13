// 功能：功能未能确认；可见对 dm_sm_init_req_le_enc 的调用。
// 名称：CsrBtCmSmSetEncryptionKeySizeReqHandler
// 地址：0x19a8e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSetEncryptionKeySizeReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_init_req_le_enc
            (0x400,0,0,0,0,0,0,0,0,*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 2),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
