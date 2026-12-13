// 功能：调用 strcpy 复制字符串。
// 名称：BTSrv_setLocalBtName
// 地址：0x34fbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_setLocalBtName(char *param_1)

{
  uint uVar1;

  bw_debug("[IF]\t","%s,%s","BTSrv_setLocalBtName",param_1);
  strcpy(pre_set_local_name,param_1);
  uVar1 = send_at_cmd("%s=%s","AT+NAME",param_1);
  return uVar1 >> 0x1f;
}
