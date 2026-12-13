// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtHfSendHfFailedServiceConnectCfm
// 地址：0x17c4b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfFailedServiceConnectCfm
               (undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x40);
  puVar3 = memset(__s,0,0x40);
  iVar2 = __stack_chk_guard;
  puVar3[0x17] = param_4;
  puVar3[0x18] = param_5;
  *puVar3 = 0x8006;
  *(undefined4 *)(puVar3 + 10) = param_2;
  *(undefined4 *)(puVar3 + 0xc) = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e);
  return;
}
