// 功能：功能未能确认；可见对 bt_serial_open、pthread_create 的调用。
// 名称：command_start
// 地址：0x1bc4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* command_start() */

void command_start(void)

{
  int iVar1;
  int iVar2;
  char cVar3;

  iVar1 = __stack_chk_guard;
  cVar3 = DAT_00048ffc;
  if (DAT_00048ffc == '\0') {
    bt_serial_open();
    iVar2 = pthread_create(&DAT_00049000,(pthread_attr_t *)0x0,(__start_routine *)&DAT_000270f1,
                           DAT_00048ff4);
    if (iVar2 == 0) {
      cVar3 = '\x01';
    }
    else {
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,"goc-ipc","%s create command_reader error","command_start");
      }
      DAT_00048ffc = '\0';
    }
  }
  else {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","%s already start","command_start");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar3);
  }
  return;
}
