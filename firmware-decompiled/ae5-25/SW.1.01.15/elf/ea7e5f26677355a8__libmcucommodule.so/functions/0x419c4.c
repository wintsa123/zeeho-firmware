// 功能：MCUCOMModule：设置 file_audio_track。
// 名称：set_file_audio_track
// 地址：0x419c4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::set_file_audio_track() */

void MCUCOMModule::set_file_audio_track(void)

{
  char *pcVar1;

  pcVar1 = (char *)AudioControl::getInstance();
  AudioControl::setOutputSource(pcVar1,"main");
  AudioControl::setOutputSource(pcVar1,"main");
  return;
}
