// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmPropagateLeScanEvent
// 地址：0x1a8228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateLeScanEvent(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  bool bVar5;

  iVar3 = __stack_chk_guard;
  uVar1 = *param_3;
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar4 + 1) = uVar1;
  *puVar4 = 0x8740;
  *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(param_1 + 0x7cd);
  uVar2 = *(undefined2 *)(param_1 + 2000);
  bVar5 = iVar3 != __stack_chk_guard;
  puVar4[2] = *(undefined2 *)(param_1 + 0x7ce);
  puVar4[3] = uVar2;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar4);
  return;
}
