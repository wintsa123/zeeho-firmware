// 功能：QFunnyPlayerControl：设置 Muted。
// 名称：setMuted
// 地址：0x1727c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::setMuted(bool) */

void __thiscall QFunnyPlayerControl::setMuted(QFunnyPlayerControl *this,bool param_1)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  uVar1 = *(undefined4 *)(this + 0xc);
  QVariant::QVariant(aQStack_20,param_1);
  QFunnyPlayerSession::manageActList(uVar1,7,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return;
}
