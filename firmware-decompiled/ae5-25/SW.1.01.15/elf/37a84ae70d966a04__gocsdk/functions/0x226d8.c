// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、snprintf、hfp_send_atcmd，使用字符串 "goc_app"，并访问全局量 DAT_0008c710，根据条件分支处理。
// 名称：FUN_000226d8
// 地址：0x226d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000226d8(undefined4 param_1)

{
  int iVar1;
  char local_44 [40];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s\n","send_xapl_cmd");
  }
  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  local_44[8] = '\0';
  local_44[9] = '\0';
  local_44[10] = '\0';
  local_44[0xb] = '\0';
  local_44[0xc] = '\0';
  local_44[0xd] = '\0';
  local_44[0xe] = '\0';
  local_44[0xf] = '\0';
  local_44[0x10] = '\0';
  local_44[0x11] = '\0';
  local_44[0x12] = '\0';
  local_44[0x13] = '\0';
  local_44[0x14] = '\0';
  local_44[0x15] = '\0';
  local_44[0x16] = '\0';
  local_44[0x17] = '\0';
  local_44[0x18] = '\0';
  local_44[0x19] = '\0';
  local_44[0x1a] = '\0';
  local_44[0x1b] = '\0';
  local_44[0x1c] = '\0';
  local_44[0x1d] = '\0';
  local_44[0x1e] = '\0';
  local_44[0x1f] = '\0';
  local_44[0x20] = '\0';
  local_44[0x21] = '\0';
  local_44[0x22] = '\0';
  local_44[0x23] = '\0';
  local_44[0x24] = '\0';
  local_44[0x25] = '\0';
  local_44[0x26] = '\0';
  local_44[0x27] = '\0';
  snprintf(local_44,0x28,"%s%s","AT+XAPL=SUNPLUS-8700-0001,8",&DAT_0008c710);
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s",local_44);
  }
  iVar1 = hfp_send_atcmd(param_1,local_44);
  if (iVar1 == 0) {
    FUN_00021644("ER");
  }
  else {
    FUN_00021644(&DAT_0008b0e8);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
