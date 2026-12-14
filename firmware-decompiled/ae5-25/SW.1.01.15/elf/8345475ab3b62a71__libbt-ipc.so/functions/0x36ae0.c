// 功能：发送 AT+MICMUTE=<0/1> 控制麦克风静音并返回失败标志。
// 名称：BTPhoneMgr_muteMic
// 地址：0x36ae0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_muteMic(int param_1)

{
  uint uVar1;

  bw_debug("[IF]\t","%s","BTPhoneMgr_muteMic");
  uVar1 = send_at_cmd("%s=%u","AT+MICMUTE",param_1 != 0);
  return uVar1 >> 0x1f;
}
