// 功能：功能未能确认；可见对 getVolumeByStreamType 的调用。
// 名称：setupGetFunc
// 地址：0x71414
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::setupGetFunc(QString, QVariant&) */

undefined4 __thiscall
SetupAudioPage::setupGetFunc(SetupAudioPage *this,QString *param_2,QVariant *param_3)

{
  int iVar1;

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupMediaVolume);
  if ((((iVar1 != 0) ||
       (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupPhoneVolume), iVar1 != 0)) ||
      (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupRingtoneVolume), iVar1 != 0)) ||
     ((iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupVoiceVolume), iVar1 != 0 ||
      (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupOtherVolume), iVar1 != 0)))) {
    getVolumeByStreamType(this,param_2,param_3);
  }
  return 1;
}
