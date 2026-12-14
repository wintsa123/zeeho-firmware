// 功能：停止 BLE 广播：发送 AT+ADVEN 指令并返回失败标志。
// 名称：BleStopAdv
// 地址：0x385ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleStopAdv(void)

{
  uint uVar1;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BleStopAdv",in_r3,in_r3);
  uVar1 = send_at_cmd(&DAT_000939d4,"AT+ADVEN");
  return uVar1 >> 0x1f;
}
