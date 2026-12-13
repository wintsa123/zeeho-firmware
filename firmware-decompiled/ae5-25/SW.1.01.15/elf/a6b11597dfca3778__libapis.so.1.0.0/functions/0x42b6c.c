// 功能：AudioControlPrivate：初始化 TracksVolumes。
// 名称：initTracksVolumes
// 地址：0x42b6c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, QHash<QString, unsigned char>
   const&) */

void __thiscall
AudioControlPrivate::initTracksVolumes(AudioControlPrivate *this,int param_2,int *param_3)

{
  undefined4 *puVar1;
  QHashData *pQVar2;
  Node *pNVar3;
  undefined1 uVar4;
  Volume *pVVar5;
  QDebug *pQVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  QHash<QString,unsigned_char> *this_00;
  AudioControlPrivate local_59;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  QList<QString> aQStack_4c [4];
  QHashData *local_48;
  Node *local_44;
  QHashData *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pVVar5 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar5 == (Volume *)0x0) {
    local_3c = (undefined4 *)0x1;
    local_38 = 0x223;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 =
    "void AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, const QHash<QString, unsigned char>&)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x223);
    QDebug::operator<<(pQVar6,"create volume err");
    QDebug::~QDebug((QDebug *)&local_48);
  }
  else {
    local_48 = (QHashData *)*param_3;
    QtPrivate::RefCount::ref((RefCount *)(local_48 + 8));
    if (-1 < (int)((uint)(byte)local_48[0x20] << 0x1f)) {
      QHash<QString,unsigned_char>::detach((QHash<QString,unsigned_char> *)&local_48);
    }
    pQVar2 = local_48;
    local_44 = (Node *)QHashData::firstNode(local_48);
    local_40 = pQVar2;
    local_58 = &QArrayData::shared_null;
    local_54 = &QListData::shared_null;
    local_50 = &QListData::shared_null;
    QHash<QString,QStringList>::keys();
    QList<QString>::QList((QList *)&local_3c);
    QList<QString>::operator=((QList<QString> *)&local_54,(QList *)&local_3c);
    QList<QString>::~QList((QList<QString> *)&local_3c);
    QList<QString>::~QList(aQStack_4c);
    if (param_2 == 1) {
      this_00 = (QHash<QString,unsigned_char> *)(this + 0x18);
      pcVar10 = "second";
    }
    else {
      this_00 = (QHash<QString,unsigned_char> *)(this + 0x14);
      pcVar10 = "main";
    }
    local_3c = *(undefined4 **)this_00;
    *(undefined4 **)this_00 = &QHashData::shared_null;
    QHash<QString,unsigned_char>::~QHash((QHash<QString,unsigned_char> *)&local_3c);
    while( true ) {
      pNVar3 = local_44;
      if (local_44 == (Node *)local_48) break;
      local_44 = (Node *)QHashData::nextNode(local_44);
      local_40 = (QHashData *)pNVar3;
      local_59 = *(AudioControlPrivate *)(pNVar3 + 0xc);
      if ((byte)this[8] < (byte)local_59) {
        local_3c = (undefined4 *)0x1;
        local_38 = 0x202;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 =
        "void AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, const QHash<QString, unsigned char>&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x202);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(QString *)(local_40 + 8));
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"\'s value");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)(byte)local_59);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6," is more than stepRange,set to max ");
        QDebug::operator<<(pQVar6,(uint)(byte)this[8]);
        QDebug::~QDebug((QDebug *)aQStack_4c);
        local_59 = this[8];
      }
      QHash<QString,unsigned_char>::insert(this_00,(QString *)(local_40 + 8),(uchar *)&local_59);
      puVar1 = local_58;
      if (local_58 != &QArrayData::shared_null) {
        local_58 = &QArrayData::shared_null;
        local_3c = puVar1;
        QString::~QString((QString *)&local_3c);
      }
      trackNameFromQtToSp(this,(QString *)(local_40 + 8),(QString *)&local_58);
      if (local_58[1] == 0) {
        local_3c = (undefined4 *)0x1;
        local_38 = 0x20b;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 =
        "void AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, const QHash<QString, unsigned char>&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x20b);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"get sp track name failed.");
        QDebug::operator<<(pQVar6,(QString *)(local_40 + 8));
LAB_0004301e:
        QDebug::~QDebug((QDebug *)aQStack_4c);
      }
      else {
        iVar7 = QtPrivate::QStringList_contains(&local_54,(QString *)&local_58,1);
        if (iVar7 == 0) {
          QString::toLocal8Bit();
          pcVar8 = (char *)QByteArray::data((QByteArray *)&local_3c);
          QByteArray::~QByteArray((QByteArray *)&local_3c);
          uVar4 = __aeabi_idiv((uint)(byte)local_59 * 100,this[8]);
          iVar7 = (**(code **)(*(int *)pVVar5 + 0x2c))(pVVar5,pcVar10,pcVar8,uVar4);
          local_3c = (undefined4 *)0x1;
          if (iVar7 == 0) {
            local_38 = 0x21a;
            local_34 = "audioctrl/audiocontrol.cpp";
            local_30 =
            "void AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, const QHash<QString, unsigned char>&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[QT]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"set stream");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar10);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar8);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)(byte)local_59);
            iVar7 = __aeabi_idiv((uint)(byte)local_59 * 100,this[8]);
            QDebug::operator<<(pQVar6,iVar7);
          }
          else {
            local_38 = 0x21c;
            local_34 = "audioctrl/audiocontrol.cpp";
            local_30 =
            "void AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, const QHash<QString, unsigned char>&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[QT]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x21c);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"set stream");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar10);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar8);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)(byte)local_59);
            iVar7 = __aeabi_idiv((uint)(byte)local_59 * 100,this[8]);
            QDebug::operator<<(pQVar6,iVar7);
          }
          goto LAB_0004301e;
        }
        QHash<QString,QStringList>::value((QString *)&local_3c);
        QList<QString>::operator=((QList<QString> *)&local_50,(QList *)&local_3c);
        QList<QString>::~QList((QList<QString> *)&local_3c);
        for (iVar7 = 0; iVar7 < (int)(local_50[3] - local_50[2]); iVar7 = iVar7 + 1) {
          QString::toLocal8Bit();
          pcVar8 = (char *)QByteArray::data((QByteArray *)&local_3c);
          QByteArray::~QByteArray((QByteArray *)&local_3c);
          uVar4 = __aeabi_idiv((uint)(byte)local_59 * 100,this[8]);
          iVar9 = (**(code **)(*(int *)pVVar5 + 0x2c))(pVVar5,pcVar10,pcVar8,uVar4);
          local_3c = (undefined4 *)0x1;
          if (iVar9 == 0) {
            local_38 = 0x211;
            local_34 = "audioctrl/audiocontrol.cpp";
            local_30 =
            "void AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, const QHash<QString, unsigned char>&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[QT]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"set stream");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar10);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar8);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)(byte)local_59);
            iVar9 = __aeabi_idiv((uint)(byte)local_59 * 100,this[8]);
            QDebug::operator<<(pQVar6,iVar9);
          }
          else {
            local_38 = 0x213;
            local_34 = "audioctrl/audiocontrol.cpp";
            local_30 =
            "void AudioControlPrivate::initTracksVolumes(AudioControl::AudioTag, const QHash<QString, unsigned char>&)"
            ;
            local_2c = "default";
            QMessageLogger::debug();
            pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[QT]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Audiocontrol]");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x213);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"set stream");
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar10);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar8);
            pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)(byte)local_59);
            iVar9 = __aeabi_idiv((uint)(byte)local_59 * 100,this[8]);
            QDebug::operator<<(pQVar6,iVar9);
          }
          QDebug::~QDebug((QDebug *)aQStack_4c);
        }
      }
    }
    audio::SPAudioSetting::destroy(pVVar5);
    QList<QString>::~QList((QList<QString> *)&local_50);
    QList<QString>::~QList((QList<QString> *)&local_54);
    QString::~QString((QString *)&local_58);
    QHash<QString,unsigned_char>::~QHash((QHash<QString,unsigned_char> *)&local_48);
  }
  return;
}
