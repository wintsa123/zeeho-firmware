// 功能：功能未能确认；可见对 cmd_write 的调用。
// 名称：BTSrv_startDiscovery
// 地址：0x1dd34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_startDiscovery(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"SD",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
