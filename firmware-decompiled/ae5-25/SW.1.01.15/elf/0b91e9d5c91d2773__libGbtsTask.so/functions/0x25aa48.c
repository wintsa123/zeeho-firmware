// 功能：实现 dm_sync_hci_conn_request：执行同步、等待或加解锁操作；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0025a46c、FUN_00259ea8，使用字符串 "dm_sync_hci_conn_request"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_sync_hci_conn_request
// 地址：0x25aa48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_conn_request(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"dm_sync_hci_conn_request");
  }
  iVar2 = FUN_0025a46c(0,param_1 + 4,1,*(undefined4 *)(param_1 + 0xc),&local_24,&local_20);
  iVar1 = local_24;
  if (iVar2 == 0) {
    *(bool *)(local_24 + 0x20) = *(char *)(param_1 + 0x10) == '\x02';
    if (*(char *)(local_24 + 0x1f) == '\0') {
      FUN_00259ea8(local_24,local_20,0xd);
    }
  }
  else if ((local_24 == 0) || (*(int *)(local_24 + 0x28) != 0)) {
    Send_HCI_Reject_Synchronous_Connection(0xd,param_1 + 4,8);
  }
  else {
    *(char *)(local_24 + 0x1b) = *(char *)(local_24 + 0x1b) + -1;
    uVar3 = CsrPmemAlloc(8);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
    puVar4 = *(undefined4 **)(local_24 + 0x28);
    uVar3 = CsrMemDup(param_1,0x14);
    *puVar4 = uVar3;
    puVar4 = (undefined4 *)(*(int *)(local_24 + 0x28) + 4);
    *puVar4 = 0;
    timer_start(puVar4,"izeof",&DAT_0025ab2d,0,local_24);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
