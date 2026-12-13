// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtPacAuthenticateIndSend
// 地址：0x152c64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacAuthenticateIndSend
               (undefined2 *param_1,undefined4 *param_2,undefined1 param_3,undefined2 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar2 = 0x8001;
  uVar3 = param_2[1];
  bVar4 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(puVar2 + 2) = *param_2;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined1 *)(puVar2 + 6) = param_3;
  puVar2[7] = param_4;
  *(undefined4 *)(puVar2 + 8) = param_5;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x122,puVar2);
  return;
}
