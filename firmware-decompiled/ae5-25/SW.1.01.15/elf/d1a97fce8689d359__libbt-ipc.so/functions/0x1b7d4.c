// 功能：启动 initing。
// 名称：start_initing
// 地址：0x1b7d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* start_initing() */

void start_initing(void)

{
  int iVar1;
  undefined1 *__s;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  bt_paired_devices_num = 0;
  __s = paired_devices;
  do {
    memset(__s,0,0x2c8);
    *(undefined4 *)((int)__s + 0x228) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x48) = 0xffffffff;
    *(undefined4 *)((int)__s + 0xe8) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x188) = 0xffffffff;
    __s = (undefined1 *)((int)__s + 0x2c8);
  } while ((undefined4 *)__s != &bt_paired_devices_num);
  current_remote_addr._0_1_ = 0;
  current_remote_addr._1_1_ = 0;
  current_remote_addr._2_1_ = 0;
  current_remote_addr._3_1_ = 0;
  current_remote_addr._4_1_ = 0;
  current_remote_addr._5_1_ = 0;
  current_device_addr._0_1_ = 0;
  current_device_addr._1_1_ = 0;
  current_device_addr._2_1_ = 0;
  current_device_addr._3_1_ = 0;
  current_device_addr._4_1_ = 0;
  current_device_addr._5_1_ = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  return;
}
