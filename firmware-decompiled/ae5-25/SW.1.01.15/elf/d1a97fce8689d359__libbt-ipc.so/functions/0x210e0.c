// 功能：启动 success。
// 名称：start_success
// 地址：0x210e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* start_success() */

void start_success(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = spp_device + 9;
  do {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","init spp device");
    }
    *(undefined4 *)(puVar3 + -9) = 0xffffffff;
    if (-1 < *(int *)(puVar3 + -5)) {
      spp_socket_stop(*(int *)(puVar3 + -5));
      *(undefined4 *)(puVar3 + -5) = 0xffffffff;
      puVar3[0xf7] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    puVar3[-1] = 0;
    puVar3 = puVar3 + 0x104;
  } while (puVar3 != (undefined1 *)((int)&number_result + 1));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  DAT_00048fe0 = 0;
  clear_discover_info_list();
  clear_dev_uuid_list();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  return;
}
