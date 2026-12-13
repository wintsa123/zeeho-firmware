// 功能：功能未能确认；可见对 audioPrint 的调用。
// 名称：duck
// 地址：0x279f4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::duck(int, int) */

undefined4 ClientTrack::duck(int param_1,int param_2)

{
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(param_1 + 0x80),"src/ClientTrack.cpp","duck",0x341,
             "The API was deprecated, please call SPAudioSetting duck and unduck API\n");
  return 0;
}
