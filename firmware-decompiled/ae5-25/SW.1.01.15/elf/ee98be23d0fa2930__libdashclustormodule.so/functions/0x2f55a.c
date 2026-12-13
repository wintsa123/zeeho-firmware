// 功能：Api_BtPhone：初始化 Volumes。
// 名称：initVolumes
// 地址：0x2f55a
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::initVolumes() */

void Api_BtPhone::initVolumes(void)

{
  uchar uVar1;

  uVar1 = AudioControl::getInstance();
  AudioControl::setStepRange(uVar1);
  return;
}
