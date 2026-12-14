// 功能：实现 dm_ble_advertising_deinit：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理。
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
