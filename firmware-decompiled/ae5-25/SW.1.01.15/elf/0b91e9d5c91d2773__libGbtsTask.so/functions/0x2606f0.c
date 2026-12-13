// 功能：功能未能确认；可见对 CsrPmemAlloc、DM_SendMessageAMphandle 的调用。
// 名称：Send_Master_Link_Key_Complete
// 地址：0x2606f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_Master_Link_Key_Complete(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  *puVar3 = 0x617;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)((int)puVar3 + 5) = *(undefined1 *)(param_1 + 6);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle();
  return;
}
