// 功能：功能未能确认；可见对 MessageCancel、MessageSendLater 的调用。
// 名称：AT_INDICATE_CONN_NR
// 地址：0x3e324
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_CONN_NR(int param_1)

{
  if (param_1 == 0) {
    MessageCancel(9);
    return;
  }
  MessageSendLater(9,0,1000);
  return;
}
