// 功能：功能未能确认；可见对 QMessageLogger::debug、audio::SPAudioSetting::createVolume 的调用。
// 名称：getInputgain
// 地址：0x47574
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getInputgain(AudioControl::AudioTag, float*, float*) */

void __thiscall AudioControl::getInputgain(undefined4 param_1,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_3 == 0) || (param_4 == 0)) {
    local_2c = 1;
    uStack_28 = 0x688;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::getInputgain(AudioControl::AudioTag, float*, float*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x688);
    QDebug::operator<<(pQVar1,"getInputgain error.left_gain_value or right_gain_value is null");
  }
  else {
    if (param_2 - 5U < 3) {
      pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
      iVar3 = (**(code **)(*(int *)pVVar2 + 0x58))(pVVar2,param_2 - 5U,param_3,param_4);
      if (iVar3 != 0) {
        local_2c = 1;
        uStack_28 = 0x6a3;
        local_24 = "audioctrl/audiocontrol.cpp";
        local_20 = "void AudioControl::getInputgain(AudioControl::AudioTag, float*, float*)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6a3);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getInputgain");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Get gain value fail!ret is ");
        QDebug::operator<<(pQVar1,iVar3);
        QDebug::~QDebug(aQStack_30);
      }
      audio::SPAudioSetting::destroy(pVVar2);
      return;
    }
    local_2c = 1;
    uStack_28 = 0x698;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::getInputgain(AudioControl::AudioTag, float*, float*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x698);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getInputgain");
    QDebug::operator<<(pQVar1,"channel set is error!");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
