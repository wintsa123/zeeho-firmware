// 功能：实现 testSettings：检查条件或比较数据并返回判断结果；调用 QMagicsoundAudioDeviceInfo::testSettings、QAudioFormat::sampleType、QAudioFormat::sampleSize、QAudioFormat::codec、QString::~QString，使用字符串 "qmagicsoundaudiodeviceinfo.cpp"，并访问全局量 LAB_00018b56，根据条件分支处理。
// 名称：testSettings
// 地址：0x189f4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioDeviceInfo::testSettings(QAudioFormat const&) const */

int QMagicsoundAudioDeviceInfo::testSettings(QAudioFormat *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  QDebug aQStack_48 [4];
  int local_44;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar1 = QAudioFormat::sampleType();
  iVar2 = QAudioFormat::sampleSize();
  if (0 < iVar2) {
    iVar6 = 0;
    for (iVar7 = 0;
        iVar7 < *(int *)(*(int *)(param_1 + 0x24) + 0xc) - *(int *)(*(int *)(param_1 + 0x24) + 8);
        iVar7 = iVar7 + 1) {
      QAudioFormat::codec();
      iVar3 = operator==((QString *)&local_3c,
                         (QString *)
                         (*(int *)(param_1 + 0x24) + 0x10 +
                         (*(int *)(*(int *)(param_1 + 0x24) + 8) + iVar7) * 4));
      QString::~QString((QString *)&local_3c);
      if (iVar3 != 0) {
        iVar6 = iVar3;
      }
    }
    if (iVar6 != 0) {
      for (iVar7 = 0;
          iVar7 < *(int *)(*(int *)(param_1 + 0x18) + 0xc) - *(int *)(*(int *)(param_1 + 0x18) + 8);
          iVar7 = iVar7 + 1) {
        iVar3 = QAudioFormat::channelCount();
        if (*(int *)(*(int *)(param_1 + 0x18) + (*(int *)(*(int *)(param_1 + 0x18) + 8) + iVar7) * 4
                    + 0x10) == iVar3) {
          iVar7 = 0;
          while( true ) {
            if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) - *(int *)(*(int *)(param_1 + 0x14) + 8) <=
                iVar7) {
              return 0;
            }
            iVar3 = QAudioFormat::sampleRate();
            if (*(int *)(*(int *)(param_1 + 0x14) +
                         (*(int *)(*(int *)(param_1 + 0x14) + 8) + iVar7) * 4 + 0x10) == iVar3)
            break;
            iVar7 = iVar7 + 1;
          }
          iVar7 = 0;
          while( true ) {
            if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) - *(int *)(*(int *)(param_1 + 0x1c) + 8) <=
                iVar7) {
              return 0;
            }
            iVar3 = QAudioFormat::sampleSize();
            if (*(int *)(*(int *)(param_1 + 0x1c) +
                         (*(int *)(*(int *)(param_1 + 0x1c) + 8) + iVar7) * 4 + 0x10) == iVar3)
            break;
            iVar7 = iVar7 + 1;
          }
          iVar7 = 0;
          while( true ) {
            if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) - *(int *)(*(int *)(param_1 + 0x20) + 8) <=
                iVar7) {
              return 0;
            }
            iVar3 = QAudioFormat::byteOrder();
            if (**(int **)(*(int *)(param_1 + 0x20) +
                           (*(int *)(*(int *)(param_1 + 0x20) + 8) + iVar7) * 4 + 0x10) == iVar3)
            break;
            iVar7 = iVar7 + 1;
          }
          iVar7 = 0;
          while( true ) {
            if (*(int *)(*(int *)(param_1 + 0x28) + 0xc) - *(int *)(*(int *)(param_1 + 0x28) + 8) <=
                iVar7) {
              return 0;
            }
            iVar3 = QAudioFormat::sampleType();
            if (**(int **)(*(int *)(param_1 + 0x28) +
                           (*(int *)(*(int *)(param_1 + 0x28) + 8) + iVar7) * 4 + 0x10) == iVar3)
            break;
            iVar7 = iVar7 + 1;
          }
          if (iVar1 == 2) {
            bVar8 = iVar2 == 8;
          }
          else {
            if (iVar1 == 1) {
              if (iVar2 == 0x10) {
                return iVar6;
              }
            }
            else if (iVar1 != 3) goto LAB_00018b56;
            bVar8 = iVar2 == 0x20;
          }
          if (bVar8) {
            return iVar6;
          }
LAB_00018b56:
          local_3c = 1;
          uStack_38 = 0xef;
          local_34 = "qmagicsoundaudiodeviceinfo.cpp";
          local_30 = "bool QMagicsoundAudioDeviceInfo::testSettings(const QAudioFormat&) const";
          local_2c = "default";
          QMessageLogger::debug();
          piVar4 = (int *)QDebug::operator<<(aQStack_48,"warning!unsupport ");
          local_44 = *piVar4;
          *(int *)(local_44 + 0xc) = *(int *)(local_44 + 0xc) + 1;
          operator<<(aQStack_40,(QDebug *)&local_44,iVar1);
          puVar5 = (undefined4 *)QDebug::operator<<(aQStack_40," ");
          QTextStream::operator<<((QTextStream *)*puVar5,iVar2);
          if (((QTextStream *)*puVar5)[0x14] != (QTextStream)0x0) {
            QTextStream::operator<<((QTextStream *)*puVar5,' ');
          }
          QDebug::~QDebug(aQStack_40);
          QDebug::~QDebug((QDebug *)&local_44);
          QDebug::~QDebug(aQStack_48);
          return 0;
        }
      }
    }
  }
  return 0;
}
