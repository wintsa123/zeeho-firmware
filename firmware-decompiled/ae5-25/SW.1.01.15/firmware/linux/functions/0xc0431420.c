// 功能：功能未能确认；可见对 task_active_pid_ns、ns_capable 的调用。
// 名称：sys_reboot
// 地址：0xc0431420
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sys_reboot(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_118 [255];
  undefined1 uStack_19;

  iVar1 = task_active_pid_ns(*(undefined4 *)(((uint)auStack_118 & 0xffffe000) + 0xc));
  iVar1 = ns_capable(*(undefined4 *)(iVar1 + 0x3c),0x16);
  if (iVar1 == 0) {
    return -1;
  }
  if ((param_1 != -0x11e2153) ||
     ((param_2 != 0x28121969 && param_2 != 0x5121996 &&
      (param_2 != 0x16041998 && param_2 != 0x20112000)))) {
    return -0x16;
  }
  if (param_3 == 0x4321fedc) {
    if (_DAT_c0836110 != 0) {
      mutex_lock(&DAT_c0809240);
      kernel_power_off();
                    /* WARNING: Subroutine does not return */
      do_exit(0);
    }
    mutex_lock(&DAT_c0809240);
LAB_c043154c:
    kernel_halt();
                    /* WARNING: Subroutine does not return */
    do_exit(0);
  }
  mutex_lock(&DAT_c0809240);
  if (param_3 == 0x89abcdef) {
    iVar1 = 0;
    DAT_c080924c = 1;
    goto LAB_c04314b2;
  }
  if (param_3 < 0x89abcdf0) {
    if (param_3 == 0) {
      iVar1 = 0;
      DAT_c080924c = 0;
      goto LAB_c04314b2;
    }
    if (param_3 == 0x1234567) {
      iVar1 = 0;
      kernel_restart();
      goto LAB_c04314b2;
    }
  }
  else {
    if (param_3 == 0xa1b2c3d4) {
      iVar1 = strncpy_from_user(auStack_118,param_4,0xff);
      if (iVar1 < 0) {
        iVar1 = -0xe;
      }
      else {
        uStack_19 = 0;
        kernel_restart(auStack_118);
      }
      goto LAB_c04314b2;
    }
    if (param_3 == 0xcdef0123) goto LAB_c043154c;
  }
  iVar1 = -0x16;
LAB_c04314b2:
  mutex_unlock(&DAT_c0809240);
  return iVar1;
}
