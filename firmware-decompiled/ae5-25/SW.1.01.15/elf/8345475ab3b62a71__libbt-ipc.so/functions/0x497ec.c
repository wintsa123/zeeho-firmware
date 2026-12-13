// 功能：功能未能确认；可见对 MessageSendLater 的调用。
// 名称：btAPI_HFP_SNK_Audio_Transfer
// 地址：0x497ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Audio_Transfer(undefined1 param_1)

{
  DAT_001270e6 = param_1;
  MessageSendLater(0x24,0,500);
  return 0x50;
}
