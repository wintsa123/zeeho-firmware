// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtBslSendBslConnectInd
// 地址：0x1bb144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtBslSendBslConnectInd
               (undefined4 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  puVar3[9] = param_7;
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_2;
  puVar3[8] = param_6;
  *puVar3 = 0x8001;
  uVar4 = param_3[1];
  *(undefined4 *)(puVar3 + 2) = *param_3;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  puVar3[7] = param_4;
  puVar3[6] = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x112,puVar3);
  return;
}
