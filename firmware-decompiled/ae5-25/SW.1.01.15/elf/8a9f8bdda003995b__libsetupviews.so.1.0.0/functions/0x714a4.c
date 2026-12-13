// 功能：SetupAudioPage：设置 VolumeByStreamType。
// 名称：setVolumeByStreamType
// 地址：0x714a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::setVolumeByStreamType(QString, int) */

void __thiscall
SetupAudioPage::setVolumeByStreamType(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  QDebug *pQVar2;
  RefCount *local_40;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  pcVar1 = (char *)AudioControl::getInstance();
  if (pcVar1 != (char *)0x0) {
    local_40 = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_40);
    QString::remove((int)&local_40,0);
    local_38 = 1;
    uStack_34 = 0x108;
    local_30 = "src/setupitems/audiopage.cpp";
    local_2c = "void SetupAudioPage::setVolumeByStreamType(QString, int)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Audiopage");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set SETTING volume: ");
    QTextStream::operator<<(*(QTextStream **)pQVar2,param_3);
    QDebug::maybeSpace(pQVar2);
    QDebug::~QDebug(aQStack_3c);
    QString::toStdString_abi_cxx11_();
    AudioControl::setVolumeByStreamType(pcVar1,(uchar)local_38);
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)&local_40);
  }
  return;
}
