// 功能：实现 bt_serial_open：初始化、分配或创建对象并建立所需关联；调用 is_log_enable、get_log_level、__android_log_print、open、sleep，使用字符串 "goc-ipc"，并访问全局量 DAT_00048ff4，根据条件分支处理。
// 名称：bt_serial_open
// 地址：0x1ba90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bt_serial_open() */

void bt_serial_open(void)

{
  int iVar1;
  undefined4 uVar2;
  termios tStack_60;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","bt_serial_open");
  }
  while (DAT_00048ff4 = open("/dev/goc_serial",2), DAT_00048ff4 < 1) {
    if (9 < DAT_00048ff8) {
      DAT_00048ff8 = 0;
      if (DAT_00048ff4 < 0) {
        iVar1 = is_log_enable();
        if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 1)) goto LAB_0001baf2;
        __android_log_print(6,"goc-ipc","%s:open /dev/goc_serial error","bt_serial_open");
        uVar2 = 0;
        goto LAB_0001baf4;
      }
      break;
    }
    DAT_00048ff8 = DAT_00048ff8 + 1;
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","open goc_serial fail open times=%d open it again!",
                          DAT_00048ff8);
    }
    sleep(1);
  }
  DAT_00048ff8 = 0;
  iVar1 = tcgetattr(DAT_00048ff4,&tStack_60);
  if (iVar1 == 0) {
    cfmakeraw(&tStack_60);
    cfsetispeed(&tStack_60,0x100a);
    cfsetospeed(&tStack_60,0x100a);
    iVar1 = tcsetattr(DAT_00048ff4,0,&tStack_60);
    if (iVar1 == 0) {
      uVar2 = 1;
      DAT_00048ffc = 1;
      goto LAB_0001baf4;
    }
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","tcsetattr() failed");
    }
    close(DAT_00048ff4);
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","tcgetattr() failed");
    }
    close(DAT_00048ff4);
  }
LAB_0001baf2:
  uVar2 = 0;
LAB_0001baf4:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
