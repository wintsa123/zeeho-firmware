// 功能：AudioCreator：创建 AudioMixerSetting。
// 名称：createAudioMixerSetting
// 地址：0x200fc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioMixerSetting() */

ClientMixerSetting * AudioCreator::createAudioMixerSetting(void)

{
  ClientMixerSetting *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioMixerSetting",0x2c
             ,".\n");
  this = operator_new(8);
  ClientMixerSetting::ClientMixerSetting(this);
  return this;
}
