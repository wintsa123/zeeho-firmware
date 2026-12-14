// 功能：实现 CsrBtDmDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、dm_free_downstream_primitive、CsrPmemFree、dm_acl_deinit、dm_sm_deinit，操作全局量 LAB_002615da，根据条件分支处理，包含循环遍历。
// 名称：CsrBtDmDeinit
// 地址：0x26159c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtDmDeinit(void)

{
  int iVar1;
  short local_22;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    while( true ) {
      if (local_22 == -1) break;
      dm_free_downstream_primitive();
      iVar1 = CsrSchedMessageGet(&local_22,&local_20);
      if (iVar1 == 0) goto LAB_002615da;
    }
    CsrPmemFree(local_20);
  }
LAB_002615da:
  dm_acl_deinit();
  dm_sm_deinit();
  dm_acl_policy_manager_deinit();
  dm_hci_interface_deinit();
  dm_sync_deinit();
  CsrBtHcishimDeinit();
  dm_ble_advertising_deinit();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
