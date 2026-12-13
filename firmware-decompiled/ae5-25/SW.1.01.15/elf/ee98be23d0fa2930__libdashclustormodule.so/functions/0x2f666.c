// 功能：Api_BtPhone：更新 PlayStatus。
// 名称：updatePlayStatus
// 地址：0x2f666
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::updatePlayStatus(_BTAddr) */

void Api_BtPhone::updatePlayStatus(int param_1)

{
  int iVar1;

  iVar1 = QMutex::tryLock(param_1 + 0x4dc);
  if (iVar1 != 0) {
    BlueToothModule::btAudioGetAvrcpPlayStatus(*(_BTAddr **)(param_1 + 0x4d0));
    QMutex::unlock();
  }
  return;
}
