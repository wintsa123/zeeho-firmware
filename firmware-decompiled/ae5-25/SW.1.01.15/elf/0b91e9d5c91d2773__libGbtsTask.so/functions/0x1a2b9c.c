// 功能：实现 CsrBtCmDmSyncConnectCompleteIndHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmDmSyncClearPcmSlotFromTable、CsrBtCmDmSyncConnectCompleteRfcHandler、CsrBtCmDmLocalQueueHandler、dm_sync_disconnect_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSyncConnectCompleteIndHandler
// 地址：0x1a2b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncConnectCompleteIndHandler(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = returnNumberOfScoConnection();
  iVar4 = *param_1;
  if ((uVar2 < 3) &&
     (iVar3 = returnReserveScoIndexToThisAddress
                        (param_1,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10)),
     iVar3 != 0)) {
    iVar3 = *(int *)(iVar3 + 0xc);
    if (*(byte *)(iVar3 + 0xc0) != 0) {
      if (*(char *)(iVar4 + 8) == '\0') {
        *(undefined2 *)((int)param_1 + (uint)*(byte *)(iVar3 + 0xc0) * 2 + 0xc6) =
             *(undefined2 *)(iVar4 + 6);
      }
      else {
        CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar3 + 0xac);
      }
    }
    CsrBtCmDmSyncConnectCompleteRfcHandler(iVar3,iVar4);
joined_r0x001a2bc8:
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
  }
  else {
    if ((char)param_1[0xe] == '\0') {
      if (*(char *)(iVar4 + 8) != '\0') goto joined_r0x001a2bc8;
      dm_sync_disconnect_req(*(undefined2 *)(iVar4 + 6),0x13);
      *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(iVar4 + 6);
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
