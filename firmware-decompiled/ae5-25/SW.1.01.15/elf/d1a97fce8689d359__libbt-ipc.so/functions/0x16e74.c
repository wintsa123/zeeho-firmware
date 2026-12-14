// 功能：实现 black_list_clear_all：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、memset、is_log_enable、get_log_level、__android_log_print，使用字符串 "goc-ipc"，并访问全局量 DAT_0003e488，根据条件分支处理。
// 名称：black_list_clear_all
// 地址：0x16e74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* black_list_clear_all() */

void black_list_clear_all(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  memset(&DAT_0003e4a0,0,0x37b8);
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black_list_clear_all list head:%x",DAT_0003e4a0);
  }
  puVar3 = &DAT_0003e4a0;
  DAT_0003e4a0 = 0x123456;
  do {
    puVar3[0xe] = 0xffffffff;
    puVar3 = puVar3 + 0xb2;
  } while (puVar3 != (undefined4 *)0x41c40);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
  return;
}
