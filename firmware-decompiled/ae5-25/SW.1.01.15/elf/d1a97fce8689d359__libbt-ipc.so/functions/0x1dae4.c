// 功能：实现 BTSrv_startAutoConnectionAddr：初始化、分配或创建对象并建立所需关联；调用 addr_is_zero、BTAddr_t_to_str、is_log_enable、get_log_level、__android_log_print，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTSrv_startAutoConnectionAddr
// 地址：0x1dae4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_startAutoConnectionAddr(BTAddr_ *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_2c [16];
  int local_1c;

  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_1c = __stack_chk_guard;
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  iVar1 = addr_is_zero(param_1);
  if (iVar1 == 0) {
    BTAddr_t_to_str(param_1,local_2c);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","%s %s","BTSrv_startAutoConnectionAddr",local_2c);
    }
    cmd_write((BTAddr_ *)0x0,"SL",local_2c);
    uVar2 = 0;
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 1)) {
      uVar2 = 1;
    }
    else {
      __android_log_print(6,"goc-ipc","addr is zero");
      uVar2 = 1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
