// 功能：删除 last_addr。
// 名称：delete_last_addr
// 地址：0xeec14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void delete_last_addr(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [8];
  char local_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  builtin_strncpy(local_2c,"000000000000",0xd);
  iVar1 = read_last_addr(auStack_34);
  if ((iVar1 == 0) || (iVar1 = CsrBtBdAddrEq(auStack_34,param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
    uVar2 = config_write("lastaddr",local_2c);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
