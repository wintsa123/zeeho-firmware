// 功能：QFunnyPlayerControl：设置 音量。
// 名称：setVolume
// 地址：0x17250
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::setVolume(int) */

void __thiscall QFunnyPlayerControl::setVolume(QFunnyPlayerControl *this,int param_1)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  uVar1 = *(undefined4 *)(this + 0xc);
  QVariant::QVariant(aQStack_20,param_1);
  QFunnyPlayerSession::manageActList(uVar1,6,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return;
}
