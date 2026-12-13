// 功能：功能未能确认；可见释放内存的操作。
// 名称：dm_ble_advertising_deinit
// 地址：0x261b20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_advertising_deinit(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(dm_ble_advertising._0_4_);
  CsrPmemFree(dm_ble_advertising._4_4_);
  dm_ble_advertising._4_4_ = 0;
  dm_ble_advertising._0_4_ = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
