// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：rfc_send_unregister_cfm
// 地址：0x27e4f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_unregister_cfm
               (undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(10);
  *(undefined1 *)((int)puVar3 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  *(undefined1 *)((int)puVar3 + 9) = 0;
  *(undefined1 *)(puVar3 + 2) = param_2;
  puVar3[1] = (short)param_1;
  puVar3[4] = param_3;
  puVar3[3] = param_4;
  *puVar3 = 0x682;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,6,puVar3);
  return;
}
