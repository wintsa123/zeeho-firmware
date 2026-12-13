// 功能：SetupAudioPage：设置 BackEarphone。
// 名称：setBackEarphone
// 地址：0x70ab0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::setBackEarphone(bool) */

void SetupAudioPage::setBackEarphone(bool param_1)

{
  bool bVar1;

  bVar1 = (bool)AudioControl::getInstance();
  AudioControl::setBackEarphone(bVar1);
  return;
}
