// 功能：功能未能确认；可见对 CsrPmemAlloc、DM_SendMessageAMphandle 的调用。
// 名称：Send_DM_Inquiry_Result_With_RSSI
// 地址：0x260854
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_DM_Inquiry_Result_With_RSSI(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  *puVar3 = 0x13;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 2);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined4 *)(puVar3 + 8) = uVar5;
  *(undefined4 *)(puVar3 + 10) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(puVar3 + 0xe) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle();
  return;
}
