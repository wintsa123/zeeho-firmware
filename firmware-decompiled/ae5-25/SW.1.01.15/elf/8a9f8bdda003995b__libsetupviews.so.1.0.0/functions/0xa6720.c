// 功能：SetupMicrophoneTest 合并槽/信号分发（编译器内联副本）：初始化信号连接与输出源（S+Mic_APP/S+none_APP）、开始/停止测试（AudioControl::setOutputSource、QTimer::start/stop）、timerOut 读取麦克风采样并更新柱高、返回按钮日志 exit microphone test. 与 deleteLater。
// 名称：FUN_000a6720
// 地址：0xa6720
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6720(QObject *param_1,int param_2)

{
  Connection *this;
  QTimer *this_00;
  QDebug *pQVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int aiStack_3c [2];

  if (param_2 == 1) {
    this = (Connection *)(aiStack_3c + 8);
    if (*(int *)(param_1 + 0x24) == 0) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,param_1);
      *(QTimer **)(param_1 + 0x24) = this_00;
      QObject::connect(this,this_00,"2timeout()",param_1);
      QMetaObject::Connection::~Connection(this);
    }
    if (*(int *)(*(int *)(param_1 + 0x24) + 8) < 0) {
      AudioControl::setOutputSource(*(undefined4 *)(param_1 + 0x2c),0,"S+Mic_APP");
      QTimer::start(*(int *)(param_1 + 0x24));
      pQVar3 = *(QString **)(*(int *)(param_1 + 0x20) + 0x34);
      QMetaObject::tr((char *)this,(char *)&SetupMicrophoneTest::staticMetaObject,0xb0d6d);
      SpIconButton::setDisplayText(pQVar3);
    }
    else {
      AudioControl::setOutputSource(*(undefined4 *)(param_1 + 0x2c),0,"S+none_APP");
      QTimer::stop();
      pQVar3 = *(QString **)(*(int *)(param_1 + 0x20) + 0x34);
      QMetaObject::tr((char *)this,(char *)&SetupMicrophoneTest::staticMetaObject,0xb0cfc);
      SpIconButton::setDisplayText(pQVar3);
    }
    QString::~QString((QString *)this);
    return;
  }
  if (param_2 != 2) {
    if (param_2 == 0) {
      QObject::deleteLater();
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)(aiStack_3c + 7),"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupspeakertest]");
      QDebug::operator<<(pQVar1,"exit microphone test.");
      QDebug::~QDebug((QDebug *)(aiStack_3c + 7));
      return;
    }
    return;
  }
  puStack_48 = &QListData::shared_null;
  puStack_44 = &QListData::shared_null;
  AudioControl::getMicrophoneTest(*(QList **)(param_1 + 0x2c));
  QList<int>::detach((QList<int> *)&puStack_48);
  iVar6 = (int)puStack_48[puStack_48[2] + 4] >> 2;
  for (iVar4 = 0; iVar4 < (int)(puStack_48[3] - puStack_48[2]); iVar4 = iVar4 + 1) {
    iVar5 = 4;
    iStack_40 = (int)puStack_48[puStack_48[2] + iVar4 + 4] >> 2;
    if (0x95 < iStack_40) {
      iStack_40 = 0x96;
    }
    iVar2 = iStack_40;
    if (iVar6 <= iStack_40) {
      iVar2 = iVar6;
    }
    fVar8 = (float)VectorSignedToFloat(iVar2 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(iStack_40,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = fVar8 - fVar9;
    fVar7 = fVar7 - fVar8;
    do {
      fVar9 = fVar9 + fVar10 * 0.25;
      aiStack_3c[0] = (int)fVar9;
      QList<int>::append((QList<int> *)&puStack_44,aiStack_3c);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar6 = 4;
    do {
      aiStack_3c[0] = (int)fVar8;
      QList<int>::append((QList<int> *)&puStack_44,aiStack_3c);
      iVar6 = iVar6 + -1;
      fVar8 = fVar8 + fVar7 * 0.25;
    } while (iVar6 != 0);
    QList<int>::append((QList<int> *)&puStack_44,&iStack_40);
    iVar6 = iStack_40;
  }
  for (iVar6 = puStack_44[3] - puStack_44[2];
      iVar6 < *(int *)(*(int *)(param_1 + 0x28) + 0xc) - *(int *)(*(int *)(param_1 + 0x28) + 8);
      iVar6 = iVar6 + 1) {
    QList<int>::detach((QList<int> *)&puStack_44);
    QList<int>::append((QList<int> *)&puStack_44,puStack_44 + puStack_44[3] + 3);
  }
  iVar6 = 0;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x28);
    if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar6) break;
    QWidget::setFixedHeight(*(int *)(iVar4 + (*(int *)(iVar4 + 8) + iVar6) * 4 + 0x10));
    iVar6 = iVar6 + 1;
  }
  QList<int>::~QList((QList<int> *)&puStack_44);
  QList<int>::~QList((QList<int> *)&puStack_48);
  return;
}
