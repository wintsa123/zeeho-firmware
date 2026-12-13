// 功能：SetupAudioPage：设置 MicroPhoneVolume。
// 名称：setMicroPhoneVolume
// 地址：0x70a9e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::setMicroPhoneVolume(int) */

void SetupAudioPage::setMicroPhoneVolume(int param_1)

{
  int iVar1;

  iVar1 = AudioControl::getInstance();
  AudioControl::setMicroPhoneVolume(iVar1);
  return;
}
