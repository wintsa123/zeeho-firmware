// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmDmAclOpenCfm
// 地址：0x1a1184
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclOpenCfm(int param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar3 = 0x346;
  *(undefined1 *)(puVar3 + 8) = param_3;
  iVar2 = __stack_chk_guard;
  puVar3[1] = CSR_BT_CM_IFACEQUEUE;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 4) = *param_2;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined1 *)(puVar3 + 2) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x5ba),4,puVar3);
  return;
}
