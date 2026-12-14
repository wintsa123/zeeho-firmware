// 功能：实现 BTPhoneMgr_BTPhonebook_cancelReloadPhonebook：处理相关业务逻辑；调用 cmd_write、__stack_chk_fail，使用字符串 "PS"，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhonebook_cancelReloadPhonebook
// 地址：0x1d5c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhonebook_cancelReloadPhonebook(BTAddr_ *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cmd_write(param_1,"PS",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
