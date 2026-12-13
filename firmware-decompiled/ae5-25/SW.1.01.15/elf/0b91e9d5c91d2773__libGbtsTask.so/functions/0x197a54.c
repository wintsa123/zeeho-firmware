// 功能：功能未能确认；可见对 CsrBtUtilBllForEachLinkedList、dm_hci_set_afh_channel_class 的调用。
// 名称：FUN_00197a54
// 地址：0x197a54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00197a54(int param_1,undefined2 param_2)

{
  undefined1 auStack_28 [9];
  undefined1 local_1f;
  int local_1c;

  local_1c = __stack_chk_guard;
  memset(auStack_28,0xff,10);
  *(undefined2 *)(param_1 + 0x10) = param_2;
  memset(auStack_28,0xff,10);
  local_1f = 0x7f;
  CsrBtUtilBllForEachLinkedList(*(undefined4 *)(param_1 + 0x598),&LAB_00197984_1,auStack_28);
  dm_hci_set_afh_channel_class(auStack_28,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
