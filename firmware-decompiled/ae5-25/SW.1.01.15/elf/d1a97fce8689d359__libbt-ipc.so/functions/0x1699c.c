// 功能：清除 dev_uuid_list。
// 名称：clear_dev_uuid_list
// 地址：0x1699c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clear_dev_uuid_list() */

void clear_dev_uuid_list(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  memset(dev_uuid_info,0,0x607c);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
  return;
}
