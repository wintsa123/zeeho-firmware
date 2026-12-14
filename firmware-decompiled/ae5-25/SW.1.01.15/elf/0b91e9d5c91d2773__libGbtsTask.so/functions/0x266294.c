// 功能：实现 dm_sm_init：初始化、分配或创建对象并建立所需关联；调用 dm_sm_device_db_init、dm_sm_service_db_init、__stack_chk_fail，操作全局量 DAT_0047f390、DAT_0047f394，根据条件分支处理。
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
