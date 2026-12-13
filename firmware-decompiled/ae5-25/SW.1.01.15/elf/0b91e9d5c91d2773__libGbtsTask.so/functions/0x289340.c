// 功能：构造 write_afh_channel_class_m 消息，在发送分支投递到调度队列。
// 名称：dm_hci_write_afh_channel_class_m
// 地址：0x289340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_write_afh_channel_class_m(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(char *)(puVar2 + 2) = (char)param_1;
  *puVar2 = 0xc49;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"dm_hci_write_afh_channel_class_m mode:%d",param_1);
  }
  if (param_2 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_2 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
