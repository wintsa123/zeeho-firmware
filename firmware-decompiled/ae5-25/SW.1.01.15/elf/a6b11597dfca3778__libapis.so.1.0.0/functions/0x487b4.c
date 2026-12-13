// 功能：功能未能确认；可见对 audio::SPAudioSetting::createApp、audio::SPAudioSetting::destroy 的调用。
// 名称：getMicrophoneTest
// 地址：0x487b4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getMicrophoneTest(QList<int>&) */

void __thiscall AudioControl::getMicrophoneTest(AudioControl *this,QList *param_1)

{
  App *pAVar1;
  int iVar2;
  QDebug *pQVar3;
  ushort *puVar4;
  QDebug aQStack_40 [4];
  ushort auStack_3c [8];
  uint local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  pAVar1 = (App *)audio::SPAudioSetting::createApp();
  iVar2 = (**(code **)(*(int *)pAVar1 + 0x2c))(pAVar1,auStack_3c);
  audio::SPAudioSetting::destroy(pAVar1);
  if (iVar2 == 0) {
    local_2c[0] = *(uint *)param_1;
    *(undefined4 **)param_1 = &QListData::shared_null;
    QList<int>::~QList((QList<int> *)local_2c);
    iVar2 = 0;
    puVar4 = auStack_3c;
    do {
      local_2c[0] = (uint)*puVar4;
      iVar2 = iVar2 + 1;
      QList<int>::append((QList<int> *)param_1,(int *)local_2c);
      puVar4 = puVar4 + 1;
    } while (iVar2 != 8);
  }
  else {
    local_2c[0] = 1;
    local_2c[1] = 0x856;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::getMicrophoneTest(QList<int>&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x856);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get microphone test error.ret:");
    QDebug::operator<<(pQVar3,iVar2);
    QDebug::~QDebug(aQStack_40);
  }
  return;
}
