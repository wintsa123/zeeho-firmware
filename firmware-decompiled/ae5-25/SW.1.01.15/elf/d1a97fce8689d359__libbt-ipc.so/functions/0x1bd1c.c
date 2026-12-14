// 功能：实现 command_stop：清理、释放相关资源或注销对象；调用 is_log_enable、get_log_level、__android_log_print、pthread_join、close，使用字符串 "goc-ipc"，并访问全局量 DAT_00048ffc，根据条件分支处理。
// 名称：command_stop
// 地址：0x1bd1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* command_stop() */

void command_stop(void)

{
  int iVar1;
  void *pvStack_18;
  int local_14;

  local_14 = __stack_chk_guard;
  DAT_00048ffc = 0;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","command_stop:%d",DAT_00049000);
  }
  if (DAT_00049000 != 0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","command reader:%d",DAT_00049000);
    }
    pthread_join(DAT_00049000,&pvStack_18);
    DAT_00049000 = 0;
  }
  close(DAT_00048ff4);
  DAT_00048ff4 = 0xffffffff;
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
