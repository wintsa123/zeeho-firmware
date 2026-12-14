// 功能：实现 BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly：处理相关业务逻辑；调用 cmd_write、__stack_chk_fail，使用字符串 "PA"，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
// 地址：0x1d504
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(BTAddr_ *param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_2 == 1) {
    cmd_write(param_1,"PA",(char *)0x0);
  }
  else if (param_2 == 2) {
    cmd_write(param_1,"PB",(char *)0x0);
  }
  else if (param_2 == 0) {
    cmd_write(param_1,"PB",(char *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
