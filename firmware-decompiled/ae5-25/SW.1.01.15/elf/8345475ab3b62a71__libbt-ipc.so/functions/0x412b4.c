// 功能：处理 inquiry 扫描结果：应用处于可发现/正在扫描状态时，若未在连接流程则上报经典扫描结果，否则记录 RSSI 最强的候选设备地址。
// 名称：app_handle_inquiry_scan_result
// 地址：0x412b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_handle_inquiry_scan_result(int param_1)

{
  undefined4 local_18 [2];

  if (((byte)theAPP[4] & 0x18) != 0) {
    if (theAPP._32_2_ == 0) {
      AT_INDICATE_INQUIRY_RESULT();
      return;
    }
    reverse_bd_addr(param_1 + 4,local_18);
    if (theAPP[0x28] < *(char *)(param_1 + 10) || theAPP[0x28] == '\0') {
      theAPP._38_2_ = (undefined2)local_18[1];
      theAPP._34_4_ = local_18[0];
      theAPP[0x28] = *(char *)(param_1 + 10);
    }
  }
  return;
}
