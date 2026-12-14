// 功能：实现 BTSrv_removeBond：清理、释放相关资源或注销对象；调用 is_log_enable、get_log_level、__android_log_print、BTAddr_t_to_str、BTSrv_getRemoteDevice，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTSrv_removeBond
// 地址：0x1e140
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_removeBond(BTAddr_ *param_1)

{
  int iVar1;
  undefined1 auStack_78 [36];
  int local_54;
  char local_48 [16];
  char local_38 [20];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_removeBond");
  }
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_48);
  iVar1 = BTSrv_getRemoteDevice(param_1,auStack_78);
  if ((iVar1 == 0) && (local_54 == 0x54c)) {
    cmd_write((BTAddr_ *)0x0,"BD",local_48);
  }
  else {
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    local_38[4] = '\0';
    local_38[5] = '\0';
    local_38[6] = '\0';
    local_38[7] = '\0';
    local_38[8] = '\0';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_38[0xc] = '\0';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[0x10] = '\0';
    local_38[0x11] = '\0';
    local_38[0x12] = '\0';
    local_38[0x13] = '\0';
    BTAddr_t_to_str(param_1,local_38);
    clear_uuid_to_uuidlist_by_addr(param_1);
    cmd_write(param_1,"RI",local_38);
    cmd_write((BTAddr_ *)0x0,"CV",local_48);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
