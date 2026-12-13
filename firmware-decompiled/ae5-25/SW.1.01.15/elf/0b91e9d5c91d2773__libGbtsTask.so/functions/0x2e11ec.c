// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtGattMessagePut 的调用。
// 名称：CsrBtGattDbDeallocCfmSend
// 地址：0x2e11ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbDeallocCfmSend
               (uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  puVar3[4] = param_2;
  *(uint *)(puVar3 + 2) = param_1;
  puVar3[5] = param_3;
  puVar3[6] = param_4;
  puVar3[7] = param_5;
  *puVar3 = 0x8003;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar3);
  return;
}
