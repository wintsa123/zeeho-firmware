// 功能：ClientSink：设置 音量。
// 名称：setVolume
// 地址：0x23d90
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::setVolume(int, int) */

undefined4 ClientSink::setVolume(int param_1,int param_2)

{
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(param_1 + 4),"src/ClientSink.cpp","setVolume",0x139
             ,
             "The API was deprecated, please call SPAudioSetting::Volume::setTrackVolume or setVolumeByStreamType\n"
            );
  return 0;
}
