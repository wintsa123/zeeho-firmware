// 功能：实现 CsrBtDmHciHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtConvertHciEvent、dm_hci_event_handler、CsrPmemFree、CsrHciFreeUpstreamMessageContents，根据条件分支处理。
// 名称：CsrBtDmHciHandler
// 地址：0x2551a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtDmHciHandler(void)

{
  short *psVar1;
  int iVar2;
  short local_1a;
  short *local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar2 = CsrSchedMessageGet(&local_1a,&local_18);
  psVar1 = local_18;
  if (iVar2 != 0) {
    if (local_1a == 0x600) {
      if (*local_18 == -0x7ff9) {
        iVar2 = CsrBtConvertHciEvent(*(undefined4 *)(local_18 + 2));
        if (iVar2 != 0) {
          dm_hci_event_handler();
          CsrPmemFree(iVar2);
        }
        CsrHciFreeUpstreamMessageContents(local_1a,local_18);
      }
      else {
        if (*local_18 == -0x7ff8) {
          iVar2 = dm_hci_l2cap_data(local_18[1],*(undefined4 *)(local_18 + 2));
          if (iVar2 == 0) {
            CsrMblkDestroy(*(undefined4 *)(psVar1 + 2));
          }
          psVar1[2] = 0;
          psVar1[3] = 0;
        }
        CsrHciFreeUpstreamMessageContents(local_1a,local_18);
      }
    }
    CsrPmemFree(local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
