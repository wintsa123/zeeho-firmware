// 功能：AudioCreator：创建 AudioVolumeSetting。
// 名称：createAudioVolumeSetting
// 地址：0x201a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioVolumeSetting() */

ClientVolumeSetting * AudioCreator::createAudioVolumeSetting(void)

{
  ClientVolumeSetting *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioVolumeSetting",
             0x38,".\n");
  this = operator_new(8);
  ClientVolumeSetting::ClientVolumeSetting(this);
  return this;
}
