// 功能：注册 SDP RFCOMM UUID：把 UUID 转十六进制字符串后发送 AT+REGUUID=<uuid>,1 并返回失败标志。
// 名称：BTSrv_regSdpRfcommUuid
// 地址：0x359d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_regSdpRfcommUuid(undefined4 param_1,undefined2 param_2)

{
  uint uVar1;
  undefined1 auStack_30 [36];

  bw_debug("[IF]\t","%s","BTSrv_regSdpRfcommUuid");
  hexdump(&DAT_00096f00,param_1,param_2);
  hex2str(param_1,auStack_30,0x10);
  uVar1 = send_at_cmd("%s=%s,1","AT+REGUUID",auStack_30);
  return uVar1 >> 0x1f;
}
