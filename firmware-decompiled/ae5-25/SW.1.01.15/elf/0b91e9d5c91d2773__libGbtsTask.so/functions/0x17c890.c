// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtHfSendUpdateCodecSupportedCfm
// 地址：0x17c890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendUpdateCodecSupportedCfm(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8031;
  puVar3[1] = 0;
  puVar3[2] = 0x10;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
