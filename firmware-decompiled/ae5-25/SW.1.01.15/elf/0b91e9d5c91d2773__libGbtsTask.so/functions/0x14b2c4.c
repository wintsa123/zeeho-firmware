// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtHiddMessagePut 的调用。
// 名称：CsrBtHiddUnplugIndSend
// 地址：0x14b2c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddUnplugIndSend
               (int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10,param_2,&__DT_PLTGOT);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8007;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  puVar3[6] = param_4;
  puVar3[7] = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHiddMessagePut(*(undefined2 *)(param_1 + 0xc),puVar3);
  return;
}
