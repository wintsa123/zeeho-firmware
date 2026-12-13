// 功能：功能未能确认；可见对 audioPrint 的调用。
// 名称：unDuck
// 地址：0x27a30
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::unDuck(int) */

undefined4 ClientTrack::unDuck(int param_1)

{
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(param_1 + 0x80),"src/ClientTrack.cpp","unDuck",
             0x362,"The API was deprecated, please call SPAudioSetting duck and unduck API\n");
  return 0;
}
