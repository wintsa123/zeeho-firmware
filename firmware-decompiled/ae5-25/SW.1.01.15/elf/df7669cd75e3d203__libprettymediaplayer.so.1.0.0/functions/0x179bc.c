// 功能：功能未能确认；可见对 QVariant::QVariant、QFunnyPlayerSession::metadataInvoke 的调用。
// 名称：metadataInvoke
// 地址：0x179bc
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::metadataInvoke(QMediaPlayer::MetadataInvoke, QVariant) */

undefined4
QFunnyPlayerControl::metadataInvoke
          (undefined4 param_1,int param_2,undefined4 param_3,QVariant *param_4)

{
  undefined4 uVar1;
  QVariant aQStack_28 [20];

  uVar1 = *(undefined4 *)(param_2 + 0xc);
  QVariant::QVariant(aQStack_28,param_4);
  QFunnyPlayerSession::metadataInvoke(param_1,uVar1,param_3,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  return param_1;
}
