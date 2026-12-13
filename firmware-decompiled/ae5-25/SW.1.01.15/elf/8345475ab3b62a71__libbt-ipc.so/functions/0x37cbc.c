// 功能：功能未能确认；可见对 bw_debug、send_at_cmd 的调用。
// 名称：BleStartScan
// 地址：0x37cbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BleStartScan(unsigned short, unsigned short) */

uint BleStartScan(ushort param_1,ushort param_2)

{
  uint uVar1;

  bw_debug("[IF]\t","%s:%d/%d","BleStartScan",param_1,param_2);
  if (param_1 == 0) {
    param_1 = 100;
  }
  if (param_2 == 0) {
    param_2 = 0x32;
  }
  uVar1 = send_at_cmd("%s=2,%d,%d","AT+SCAN",param_1,param_2);
  return uVar1 >> 0x1f;
}
