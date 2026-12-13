// 功能：功能未能确认；可见对 CsrPmemFree、dm_ulp_send_adv_param_update_ind 的调用。
// 名称：FUN_0026166c
// 地址：0x26166c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026166c(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (dm_ble_advertising._0_4_ == 0) {
    return;
  }
  CsrPmemFree(dm_ble_advertising._4_4_);
  dm_ble_advertising._4_4_ = dm_ble_advertising._0_4_;
  dm_ble_advertising._0_4_ = 0;
  if (iVar1 != __stack_chk_guard) {
    dm_ble_advertising._0_4_ = 0;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_ulp_send_adv_param_update_ind();
  return;
}
