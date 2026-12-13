// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// 名称：HsSendSdsRegisterReq
// 地址：0x17cbf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void HsSendSdsRegisterReq(int param_1)

{
  int iVar1;
  int iVar2;
  void *__dest;

  iVar1 = __stack_chk_guard;
  __dest = (void *)CsrPmemAlloc(0x45);
  memcpy(__dest,&DAT_00313e2c,0x45);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)__dest + 0x1e) = *(undefined1 *)(param_1 + 3);
  *(char *)((int)__dest + 0x3c) = (char)(((*(uint *)(param_1 + 0x3c) ^ 4) & 7) >> 2);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_HF_IFACEQUEUE,__dest,0x45,*(undefined1 *)(param_1 + 3));
  return;
}
