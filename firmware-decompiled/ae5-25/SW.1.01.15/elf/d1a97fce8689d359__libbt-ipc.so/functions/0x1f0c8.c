// 功能：实现 BTSrv_GetPhoneCurrentTime：查询、读取或获取所需数据；调用 BTAddr_t_to_str、cmd_write、__stack_chk_fail，使用字符串 "CK"，根据条件分支处理。
// 名称：BTSrv_GetPhoneCurrentTime
// 地址：0x1f0c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_GetPhoneCurrentTime(BTAddr_ *param_1)

{
  char local_30 [20];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_1 != (BTAddr_ *)0x0) {
    local_30[0] = '\0';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = '\0';
    local_30[5] = '\0';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_30[8] = '\0';
    local_30[9] = '\0';
    local_30[10] = '\0';
    local_30[0xb] = '\0';
    local_30[0xc] = '\0';
    local_30[0xd] = '\0';
    local_30[0xe] = '\0';
    local_30[0xf] = '\0';
    local_30[0x10] = '\0';
    local_30[0x11] = '\0';
    local_30[0x12] = '\0';
    local_30[0x13] = '\0';
    BTAddr_t_to_str(param_1,local_30);
    cmd_write(param_1,"CK",local_30);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
