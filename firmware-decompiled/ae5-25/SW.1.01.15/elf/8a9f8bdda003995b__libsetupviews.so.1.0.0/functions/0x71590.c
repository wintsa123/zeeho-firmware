// 功能：SetupAudioPage::setupSetFunc：分派音频设置：系统音量调 setVolume、麦克风调 setMicroPhoneVolume、背耳机调 setBackEarphone、各类流音量调 setVolumeByStreamType，未知 key 只打日志不处理。
// 名称：setupSetFunc
// 地址：0x71590
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::setupSetFunc(QString, QVariant, void*) */

undefined4 SetupAudioPage::setupSetFunc(SetupAudioPage *param_1,QString *param_2,bool *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  QTextStream *pQVar4;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupSysVolume);
  if (iVar1 == 0) {
    iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupMicroVolume);
    if (iVar1 == 0) {
      iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupBackEarphone);
      if (iVar1 == 0) {
        iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupMediaVolume);
        if ((((iVar1 == 0) &&
             (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupPhoneVolume), iVar1 == 0)
             ) && (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupRingtoneVolume),
                  iVar1 == 0)) &&
           ((iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupVoiceVolume), iVar1 == 0
            && (iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupOtherVolume),
               iVar1 == 0)))) {
          local_2c = (RefCount *)0x1;
          uStack_28 = 0xd8;
          local_24 = "src/setupitems/audiopage.cpp";
          local_20 = "virtual int SetupAudioPage::setupSetFunc(QString, QVariant, void*)";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Audiopage");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"nodeStrId: ");
          pQVar4 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar3,'\"');
          pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,param_2);
          QTextStream::operator<<(pQVar4,'\"');
          pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
          QDebug::operator<<(pQVar3,", do nothing");
          QDebug::~QDebug(aQStack_30);
          return 1;
        }
        local_2c = *(RefCount **)param_2;
        QtPrivate::RefCount::ref(local_2c);
        uVar2 = QVariant::toInt(param_3);
        setVolumeByStreamType(param_1,(QString *)&local_2c,uVar2);
        QString::~QString((QString *)&local_2c);
      }
      else {
        QVariant::toBool();
        setBackEarphone(SUB41(param_1,0));
      }
    }
    else {
      QVariant::toInt(param_3);
      setMicroPhoneVolume((int)param_1);
    }
  }
  else {
    QVariant::toInt(param_3);
    setVolume((int)param_1);
  }
  return 1;
}
