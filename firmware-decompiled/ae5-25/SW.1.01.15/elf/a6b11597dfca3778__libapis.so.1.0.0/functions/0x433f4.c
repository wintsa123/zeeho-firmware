// 功能：按 AudioTag 步进调整主音轨（哈希 this+0x14）或副音轨（哈希 this+0x18）的档位音量：解析当前音源名、映射到分组名、按组写入音量百分比并同步同组其余音轨。
// 名称：changeCurTrackVolume
// 地址：0x433f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, unsigned char&)
    */

int __thiscall
AudioControlPrivate::changeCurTrackVolume
          (AudioControlPrivate *this,int param_2,int param_3,QString *param_4,byte *param_5)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  Source *pSVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  QDebug *pQVar7;
  uint uVar8;
  Volume *pVVar9;
  undefined4 uVar10;
  code *pcVar11;
  char *pcVar12;
  QHash<QString,unsigned_char> *local_68;
  byte local_51;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  undefined4 *local_44;
  QList<QString> aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_50 = &QListData::shared_null;
  local_4c = &QListData::shared_null;
  QHash<QString,QStringList>::keys();
  QList<QString>::QList((QList *)&local_3c);
  QList<QString>::operator=((QList<QString> *)&local_50,(QList *)&local_3c);
  QList<QString>::~QList((QList<QString> *)&local_3c);
  QList<QString>::~QList(aQStack_40);
  if (param_2 == 1) {
    local_68 = (QHash<QString,unsigned_char> *)(this + 0x18);
    pcVar12 = "second";
  }
  else {
    local_68 = (QHash<QString,unsigned_char> *)(this + 0x14);
    pcVar12 = "main";
  }
  pSVar3 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar3 == (Source *)0x0) {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0x2d3;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 =
    "int AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, quint8&)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Audiocontrol]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x2d3);
    QDebug::operator<<(pQVar7,"Create audio source failed.");
    iVar5 = -1;
    QDebug::~QDebug((QDebug *)aQStack_40);
    goto LAB_000438e6;
  }
  pcVar4 = (char *)(**(code **)(*(int *)pSVar3 + 4))(pSVar3,pcVar12);
  QString::QString((QString *)&local_48,pcVar4);
  if (*(int *)(local_48 + 4) == 0) {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0x2cd;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 =
    "int AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, quint8&)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Audiocontrol]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x2cd);
    QDebug::operator<<(pQVar7,"get cur source name failed.");
    iVar5 = -1;
    QDebug::~QDebug((QDebug *)aQStack_40);
  }
  else {
    local_44 = &QArrayData::shared_null;
    iVar5 = operator==("S+none",(QString *)&local_48);
    if (iVar5 == 0) {
      trackNameFromSpToQt(this,(QString *)&local_48,param_4);
    }
    else {
      QString::operator=(param_4,(QString *)(this + 0xc));
      trackNameFromQtToSp(this,param_4,(QString *)&local_48);
    }
    QString::operator=((QString *)&local_44,(QString *)&local_48);
    for (iVar5 = 0; iVar5 < (int)(local_50[3] - local_50[2]); iVar5 = iVar5 + 2) {
      QHash<QString,QStringList>::value((QString *)&local_3c);
      QList<QString>::operator=((QList<QString> *)&local_4c,(QList *)&local_3c);
      QList<QString>::~QList((QList<QString> *)&local_3c);
      iVar6 = QtPrivate::QStringList_contains((QList<QString> *)&local_4c,&local_48,1);
      puVar1 = local_4c;
      if (iVar6 != 0) {
        QString::operator=((QString *)&local_44,(QString *)(local_50 + iVar5 + local_50[2] + 4));
        QHash<QString,QStringList>::value((QString *)&local_3c);
        QList<QString>::operator=((QList<QString> *)&local_4c,(QList *)&local_3c);
        QList<QString>::~QList((QList<QString> *)&local_3c);
        local_3c = (undefined4 *)0x1;
        uStack_38 = 0x28e;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 =
        "int AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, quint8&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Audiocontrol]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"Find group ");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(QString *)&local_44);
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"for");
        QDebug::operator<<(pQVar7,(QString *)&local_48);
        QDebug::~QDebug((QDebug *)aQStack_40);
        break;
      }
      local_4c = &QListData::shared_null;
      local_3c = puVar1;
      QList<QString>::~QList((QList<QString> *)&local_3c);
    }
    iVar5 = operator==((QString *)&local_48,(QString *)&local_44);
    if (iVar5 == 0) {
      trackNameFromSpToQt(this,(QString *)&local_44,param_4);
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0x297;
      local_34 = "audioctrl/audiocontrol.cpp";
      local_30 =
      "int AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, quint8&)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Audiocontrol]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"Will change the group volume of ");
      QDebug::operator<<(pQVar7,param_4);
      QDebug::~QDebug((QDebug *)aQStack_40);
    }
    local_3c = (undefined4 *)CONCAT31(local_3c._1_3_,(char)((int)(uint)(byte)this[8] >> 1));
    uVar8 = QHash<QString,unsigned_char>::value(local_68,param_4,(uchar *)&local_3c);
    local_51 = (byte)uVar8;
    *param_5 = local_51;
    if (param_3 == 0) {
      if (uVar8 == 0) goto LAB_0004387a;
      local_51 = local_51 - 1;
LAB_00043654:
      pVVar9 = (Volume *)audio::SPAudioSetting::createVolume();
      if (pVVar9 == (Volume *)0x0) {
        local_3c = (undefined4 *)0x1;
        uStack_38 = 0x2c8;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 =
        "int AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, quint8&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Audiocontrol]");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x2c8);
        QDebug::operator<<(pQVar7,"Create volume failed.");
        iVar5 = -1;
        QDebug::~QDebug((QDebug *)aQStack_40);
      }
      else {
        pcVar11 = *(code **)(*(int *)pVVar9 + 0x2c);
        QString::toLocal8Bit();
        uVar10 = QByteArray::data((QByteArray *)&local_3c);
        uVar2 = __aeabi_idiv((uint)local_51 * 100,this[8]);
        iVar5 = (*pcVar11)(pVVar9,pcVar12,uVar10,uVar2);
        QByteArray::~QByteArray((QByteArray *)&local_3c);
        if (iVar5 == 0) {
          QHash<QString,unsigned_char>::insert(local_68,param_4,&local_51);
          *param_5 = local_51;
          local_3c = (undefined4 *)0x1;
          uStack_38 = 0x2b9;
          local_34 = "audioctrl/audiocontrol.cpp";
          local_30 =
          "int AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, quint8&)"
          ;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Audiocontrol]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,pcVar12);
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,pcVar4);
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,param_4);
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"changed to ");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(uint)*param_5);
          iVar6 = __aeabi_idiv((uint)*param_5 * 100,this[8]);
          QDebug::operator<<(pQVar7,iVar6);
          QDebug::~QDebug((QDebug *)aQStack_40);
          iVar6 = QtPrivate::QStringList_contains
                            ((QList<QString> *)&local_4c,(QString *)&local_48,1);
          if (iVar6 != 0) {
            QList<QString>::removeOne((QList<QString> *)&local_4c,(QString *)&local_48);
            for (iVar6 = 0; iVar6 < (int)(local_4c[3] - local_4c[2]); iVar6 = iVar6 + 1) {
              pcVar11 = *(code **)(*(int *)pVVar9 + 0x2c);
              QString::toLocal8Bit();
              uVar10 = QByteArray::data((QByteArray *)&local_3c);
              uVar2 = __aeabi_idiv((uint)local_51 * 100,this[8]);
              (*pcVar11)(pVVar9,pcVar12,uVar10,uVar2);
              QByteArray::~QByteArray((QByteArray *)&local_3c);
            }
          }
        }
        else {
          local_3c = (undefined4 *)0x1;
          uStack_38 = 0x2c3;
          local_34 = "audioctrl/audiocontrol.cpp";
          local_30 =
          "int AudioControlPrivate::changeCurTrackVolume(AudioControl::AudioTag, bool, QString&, quint8&)"
          ;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Error]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[Audiocontrol]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"line:");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0x2c3);
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"setTrackVolume failed.");
          QDebug::operator<<(pQVar7,iVar5);
          QDebug::~QDebug((QDebug *)aQStack_40);
        }
        audio::SPAudioSetting::destroy(pVVar9);
      }
    }
    else {
      if (uVar8 < (byte)this[8]) {
        local_51 = local_51 + 1;
        goto LAB_00043654;
      }
LAB_0004387a:
      iVar5 = 1;
    }
    QString::~QString((QString *)&local_44);
  }
  audio::SPAudioSetting::destroy(pSVar3);
  QString::~QString((QString *)&local_48);
LAB_000438e6:
  QList<QString>::~QList((QList<QString> *)&local_4c);
  QList<QString>::~QList((QList<QString> *)&local_50);
  return iVar5;
}
