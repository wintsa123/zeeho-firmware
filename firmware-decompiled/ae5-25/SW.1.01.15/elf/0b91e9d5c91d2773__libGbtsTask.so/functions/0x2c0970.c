// 功能：设置 default_local_name。
// 名称：set_default_local_name
// 地址：0x2c0970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_default_local_name(char *param_1)

{
  int iVar1;
  char local_50 [52];
  int local_1c;

  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_1c = __stack_chk_guard;
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_50[0x18] = '\0';
  local_50[0x19] = '\0';
  local_50[0x1a] = '\0';
  local_50[0x1b] = '\0';
  local_50[0x1c] = '\0';
  local_50[0x1d] = '\0';
  local_50[0x1e] = '\0';
  local_50[0x1f] = '\0';
  local_50[0x20] = '\0';
  local_50[0x21] = '\0';
  local_50[0x22] = '\0';
  local_50[0x23] = '\0';
  local_50[0x24] = '\0';
  local_50[0x25] = '\0';
  local_50[0x26] = '\0';
  local_50[0x27] = '\0';
  local_50[0x28] = '\0';
  local_50[0x29] = '\0';
  local_50[0x2a] = '\0';
  local_50[0x2b] = '\0';
  local_50[0x2c] = '\0';
  local_50[0x2d] = '\0';
  local_50[0x2e] = '\0';
  local_50[0x2f] = '\0';
  local_50[0x30] = '\0';
  local_50[0x31] = '\0';
  iVar1 = read_local_name(local_50,0x31);
  if (iVar1 == 0) {
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      if (local_1c == __stack_chk_guard) {
        strcpy((char *)(profile_config_logcal_setting + 0x15c),param_1);
        return;
      }
      goto LAB_002c09f2;
    }
  }
  else {
    snprintf((char *)(profile_config_logcal_setting + 0x15c),0x28,"%s",local_50);
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_002c09f2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
