// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmIncomingScoReqHandler
// 地址：0x1a27c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmIncomingScoReqHandler(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  iVar5 = *param_1;
  uVar6 = *(undefined4 *)(iVar5 + 4);
  uVar1 = *(undefined1 *)(iVar5 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(puVar4 + 2) = uVar6;
  *(undefined1 *)(puVar4 + 4) = uVar1;
  *puVar4 = 0x8717;
  if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar2,0x104,puVar4);
  return;
}
