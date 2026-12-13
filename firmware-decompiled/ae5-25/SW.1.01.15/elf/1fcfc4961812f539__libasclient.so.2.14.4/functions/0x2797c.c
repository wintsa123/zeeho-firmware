// 功能：ClientTrack：设置 音量。
// 名称：setVolume
// 地址：0x2797c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::setVolume(int, int) */

undefined4 ClientTrack::setVolume(int param_1,int param_2)

{
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(param_1 + 0x80),"src/ClientTrack.cpp","setVolume",
             0x1a7,
             "The API was deprecated, please call SPAudioSetting::Volume::setTrackVolume or setVolumeByStreamType\n"
            );
  return 0;
}
