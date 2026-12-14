// 功能：通过 AT 命令 AT+HFPDIAL=<号码> 发起蓝牙 HFP 拨号并返回失败标志。
// 名称：BTPhoneMgr_BTPhone_dial
// 地址：0x36848
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTPhoneMgr_BTPhone_dial(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  bw_debug("[IF]\t","%s,%s","BTPhoneMgr_BTPhone_dial",param_2);
  uVar1 = send_at_cmd("%s=%s","AT+HFPDIAL",param_2);
  return uVar1 >> 0x1f;
}
