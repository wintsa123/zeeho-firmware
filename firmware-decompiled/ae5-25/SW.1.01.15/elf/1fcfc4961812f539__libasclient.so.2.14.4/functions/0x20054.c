// 功能：AudioCreator：创建 AudioAppSetting。
// 名称：createAudioAppSetting
// 地址：0x20054
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioAppSetting() */

ClientAppSetting * AudioCreator::createAudioAppSetting(void)

{
  ClientAppSetting *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioAppSetting",0x20,
             ".\n");
  this = operator_new(8);
  ClientAppSetting::ClientAppSetting(this);
  return this;
}
