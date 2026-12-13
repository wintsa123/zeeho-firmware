// 功能：功能未能确认；函数体调用了 FUN_0025db38。
// 名称：dm_sm_unregister_device_record
// 地址：0x25e5bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_unregister_device_record(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  while (sm_device_db != 0) {
    FUN_0025db38(&sm_device_db,3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
