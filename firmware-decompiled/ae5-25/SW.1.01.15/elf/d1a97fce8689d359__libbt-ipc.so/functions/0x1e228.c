// 功能：实现 BTSrv_setLocalPin：设置、写入或发送数据；调用 cmd_write、__stack_chk_fail，使用字符串 "MN"，根据条件分支处理。
// 名称：BTSrv_setLocalPin
// 地址：0x1e228
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_setLocalPin(char *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"MN",param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
