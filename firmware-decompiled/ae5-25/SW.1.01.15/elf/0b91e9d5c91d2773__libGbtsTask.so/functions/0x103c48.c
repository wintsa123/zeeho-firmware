// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：unplug
// 地址：0x103c48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void unplug(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  *puVar3 = 4;
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120);
  return;
}
