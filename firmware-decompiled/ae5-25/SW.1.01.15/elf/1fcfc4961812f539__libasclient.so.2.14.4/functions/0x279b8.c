// 功能：ClientTrack：读取 音量。
// 名称：getVolume
// 地址：0x279b8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::getVolume() */

undefined4 __thiscall ClientTrack::getVolume(ClientTrack *this)

{
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","getVolume",
             0x1d4,
             "The API was deprecated, please call SPAudioSetting::Volume::getTrackVolume or getVolumeByStreamType\n"
            );
  return 0;
}
