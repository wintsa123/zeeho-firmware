// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattNewReqHandler 的调用。
// 名称：CsrBtGattExchangeMtuHandler
// 地址：0x2dff1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattExchangeMtuHandler
               (undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
  *puVar2 = 0x100;
  puVar2[6] = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  *(undefined4 *)(puVar2 + 8) = param_4;
  *(undefined4 *)(puVar2 + 10) = param_5;
  *(undefined4 *)(puVar2 + 0xc) = param_6;
  CsrBtGattNewReqHandler(param_1,puVar2,param_3,*param_1,&DAT_002dc199,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
