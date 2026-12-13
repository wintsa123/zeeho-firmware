// 功能：功能未能确认；可见对 cmd_write 的调用。
// 名称：BTSrv_setDropAutoConnectionSwitch
// 地址：0x1dc10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_setDropAutoConnectionSwitch(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    cmd_write((BTAddr_ *)0x0,"MH",(char *)0x0);
  }
  else {
    cmd_write((BTAddr_ *)0x0,"MG",(char *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
