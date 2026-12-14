// 功能：HFP 音频转移接口：保存方向标志到 DAT_001270e6 并投递500ms消息0x24 异步执行。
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
