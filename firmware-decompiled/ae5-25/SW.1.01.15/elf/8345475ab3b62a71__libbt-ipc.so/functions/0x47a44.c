// 功能：功能未能确认；可见对 MessageSendLater 的调用。
// 名称：avrcp_ct_set_busy
// 地址：0x47a44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 avrcp_ct_set_busy(int param_1)

{
  if ((param_1 == 0) || (DAT_001265a6 == '\0')) {
    DAT_001265a6 = (char)param_1;
    MessageSendLater(0x38,0,500);
    return 1;
  }
  return 0;
}
