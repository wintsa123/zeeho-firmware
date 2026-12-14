// 功能：SetupAudioPage::getVolumeByStreamType：复制并裁剪传入的流类型 key，转 std::string 后调用 AudioControl::getVolumeByStreamType 读取音量并写入 QVariant 输出。
// 名称：getVolumeByStreamType
// 地址：0x712d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioPage::getVolumeByStreamType(QString&, QVariant&) */

void __thiscall
SetupAudioPage::getVolumeByStreamType(SetupAudioPage *this,QString *param_1,QVariant *param_2)

{
  char *pcVar1;
  QDebug *pQVar2;
  int *piVar3;
  byte local_4d;
  RefCount *local_4c;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  uchar *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  pcVar1 = (char *)AudioControl::getInstance();
  if (pcVar1 != (char *)0x0) {
    local_4c = *(RefCount **)param_1;
    QtPrivate::RefCount::ref(local_4c);
    QString::remove((int)&local_4c,0);
    QString::toStdString_abi_cxx11_();
    AudioControl::getVolumeByStreamType(pcVar1,local_30);
    std::__cxx11::string::_M_dispose();
    QVariant::QVariant((QVariant *)&local_40,(uint)local_4d);
    local_30 = *(uchar **)param_2;
    uStack_2c = *(undefined4 *)(param_2 + 4);
    local_28 = *(char **)(param_2 + 8);
    *(int *)param_2 = local_40;
    *(undefined4 *)(param_2 + 4) = uStack_3c;
    *(undefined4 *)(param_2 + 8) = local_38;
    local_40 = (int)local_30;
    uStack_3c = uStack_2c;
    local_38 = local_28;
    QVariant::~QVariant((QVariant *)&local_40);
    local_30 = (uchar *)0x1;
    uStack_2c = 0xfb;
    local_28 = "src/setupitems/audiopage.cpp";
    local_24 = "void SetupAudioPage::getVolumeByStreamType(QString&, QVariant&)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Audiopage");
    piVar3 = (int *)QDebug::operator<<(pQVar2,"get SETTING volume: ");
    local_40 = *piVar3;
    *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
    ::operator<<(aQStack_44,(QVariant *)&local_40,param_2);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug(aQStack_48);
    QString::~QString((QString *)&local_4c);
  }
  return;
}
