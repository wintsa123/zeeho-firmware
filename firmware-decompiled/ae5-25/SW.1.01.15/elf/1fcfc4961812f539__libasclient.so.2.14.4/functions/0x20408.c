// 功能：AudioCreator：创建 AudioToolSetting。
// 名称：createAudioToolSetting
// 地址：0x20408
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioToolSetting() */

ClientToolSetting * AudioCreator::createAudioToolSetting(void)

{
  ClientToolSetting *this;
  int iVar1;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioToolSetting",0x44,
             ".\n");
  this = operator_new(0x10);
  ClientToolSetting::ClientToolSetting(this);
  iVar1 = ClientToolSetting::initCheck(this);
  if (iVar1 == 0) {
    return this;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAudioCreator.cpp","createAudioToolSetting",0x49,
             "init check failed(socket error)\n");
  (**(code **)(*(int *)this + 4))(this);
  return (ClientToolSetting *)0x0;
}
