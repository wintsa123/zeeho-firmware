// 功能：功能未能确认；可见对 cmd_write、command_stop 的调用。
// 名称：BTSrv_deinitBTService
// 地址：0x1da20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_deinitBTService(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  DAT_0003e45c = 2;
  cmd_write((BTAddr_ *)0x0,"P0",(char *)0x0);
  command_stop();
  DAT_0003e45c = 3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
