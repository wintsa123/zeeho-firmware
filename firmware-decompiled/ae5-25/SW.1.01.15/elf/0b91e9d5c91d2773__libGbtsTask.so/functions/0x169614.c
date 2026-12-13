// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrPmemFree 的调用。
// 名称：CsrBtAvClearConnectionSignaling
// 地址：0x169614
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvClearConnectionSignaling(int param_1)

{
  int iVar1;
  undefined1 auStack_22 [2];
  undefined2 *local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = CsrMessageQueuePop(param_1 + 0x18,auStack_22,&local_20);
  while (iVar1 != 0) {
    switch(*local_20) {
    case 7:
    case 9:
    case 0xf:
      CsrPmemFree(*(undefined4 *)(local_20 + 4));
      break;
    case 0xb:
    case 0xd:
      CsrPmemFree(*(undefined4 *)(local_20 + 2));
    }
    CsrPmemFree(local_20);
    iVar1 = CsrMessageQueuePop(param_1 + 0x18,auStack_22,&local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
