// 功能：查询是否支持 AVRCP 1.4 浏览通道：固定输出 0（不支持）。
// 名称：BTAudioMgr_isAvrcp14BrowsingChanelSupported
// 地址：0x37614
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_isAvrcp14BrowsingChanelSupported(undefined4 param_1,undefined1 *param_2)

{
  bw_debug("[IF]\t","%s","BTAudioMgr_isAvrcp14BrowsingChanelSupported");
  *param_2 = 0;
  return;
}
