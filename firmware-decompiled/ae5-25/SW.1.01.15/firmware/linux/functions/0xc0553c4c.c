// 功能：初始化 tty 设备：try_module_get 取驱动引用，alloc_tty_struct 分配 tty，加锁后走 driver->ops->install 或标准安装，初始化 ldisc/termios 并登记到 ttys 表
// 名称：tty_init_dev
// 地址：0xc0553c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_init_dev(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  code *pcVar5;

  iVar1 = try_module_get(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    return -0x13;
  }
  iVar1 = alloc_tty_struct(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    tty_lock();
    pcVar5 = *(code **)(*(int *)(param_1 + 0x74) + 4);
    if (pcVar5 == (code *)0x0) {
      iVar2 = tty_standard_install(param_1,iVar1);
    }
    else {
      iVar2 = (*pcVar5)();
    }
    if (-1 < iVar2) {
      if (((*(int *)(iVar1 + 400) == 0) &&
          (iVar2 = *(int *)(*(int *)(param_1 + 0x68) + param_2 * 4), *(int *)(iVar1 + 400) = iVar2,
          iVar2 == 0)) && (iVar2 = ___ratelimit(&DAT_c081d7d0,"tty_init_dev"), iVar2 != 0)) {
        warn_slowpath_fmt("drivers/tty/tty_io.c",0x61e,
                          "%s: %s driver does not set tty->port. This will crash the kernel later. Fix the driver!\n"
                          ,"tty_init_dev",*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14));
      }
      iVar2 = tty_ldisc_lock(iVar1,500);
      if (iVar2 == 0) {
        *(int *)(*(int *)(iVar1 + 400) + 0x50) = iVar1;
        iVar2 = tty_ldisc_setup(iVar1,*(undefined4 *)(iVar1 + 0x138));
        if (iVar2 == 0) {
          tty_ldisc_unlock(iVar1);
          return iVar1;
        }
        tty_ldisc_unlock(iVar1);
        iVar3 = ___ratelimit(&DAT_c081d7e8,"tty_init_dev");
        if (iVar3 != 0) {
          if (*(int *)(iVar1 + 0xc) == 0) {
            puVar4 = &DAT_c07556d8;
          }
          else {
            puVar4 = *(undefined1 **)(*(int *)(iVar1 + 0xc) + 0x14);
          }
          printk(&DAT_c0764480,puVar4,iVar1 + 0xcc,iVar2,param_2);
        }
      }
      tty_unlock(iVar1);
      release_tty(iVar1,param_2);
      return iVar2;
    }
    tty_unlock(iVar1);
    free_tty_struct(iVar1);
  }
  module_put(*(undefined4 *)(param_1 + 0xc));
  return iVar2;
}
