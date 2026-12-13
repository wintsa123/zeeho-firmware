// 功能：功能未能确认；可见对 dm_sm_device_db_init、dm_sm_service_db_init 的调用。
// 名称：dm_sm_init
// 地址：0x266294
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_init(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_device_db_init();
  dm_sm_service_db_init();
  DAT_0047f390 = 0x937;
  DAT_0047f394 = 0;
  DAT_0047f396 = 0;
  DAT_0047f392 = 0;
  DAT_0047f398 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
