// 功能：仅在配置 +0x41 的高两位为 2 时组合前后轮胎压告警。先合并低压和高温，仅当这两类均未触发时才选择传感器低电量文字，非空时请求 0x79。
// 名称：slots_tirePressureFault
// 地址：0x3dbcc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_tirePressureFault(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
DialogControl::slots_tirePressureFault
          (DialogControl *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  QDebug *pQVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 in_stack_ffffff78;
  undefined2 uVar12;
  undefined4 uVar11;
  int local_64;
  RefCount *local_60;
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (((byte)this[0x41] & 0xc0) != 0x80) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x8cb;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 = "void DialogControl::slots_tirePressureFault(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_48);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_48);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x8cb);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slots_tirePressureFault");
    QString::QString(aQStack_44,"===|slots_tirePressureFault %1");
    QString::arg(aQStack_40,aQStack_44,(byte)this[0x41] >> 6,0,10,0x20);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_40);
    QDebug::operator<<(pQVar5,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
    return;
  }
  local_3c = (RefCount *)((uint)local_3c & 0xffffff00);
  QVector<unsigned_char>::QVector((QVector<unsigned_char> *)&local_64,8,(uchar *)&local_3c);
  QString::QString((QString *)&local_60,"");
  QString::QString(aQStack_5c,"");
  uVar10 = 0;
  while( true ) {
    uVar12 = (undefined2)((uint)in_stack_ffffff78 >> 0x10);
    if ((uint)(*(int *)(param_2 + 4) - *(int *)param_2) <= uVar10) break;
    QString::number((int)&local_3c,(uint)*(byte *)(*(int *)param_2 + uVar10));
    QString::append(aQStack_5c);
    uVar10 = uVar10 + 1;
    QString::~QString((QString *)&local_3c);
  }
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x8d4;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_tirePressureFault(std::vector<unsigned char>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar5 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_48);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x8d4);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slots_tirePressureFault");
  QString::QString(aQStack_44,"===|slots_tirePressureFault %1");
  uVar11 = CONCAT22(uVar12,0x20);
  QString::arg(aQStack_40,aQStack_44,aQStack_5c,0,uVar11);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_40);
  QDebug::operator<<(pQVar5,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  bVar3 = *pbVar6;
  pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  bVar4 = *pbVar6;
  uVar10 = 0;
  do {
    if (uVar10 == 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = (int)(uint)bVar3 >> (uVar10 & 0xff) & 1;
    }
    FUN_00031df8((QVector<unsigned_char> *)&local_64,uVar10,uVar9);
    uVar10 = uVar10 + 1;
  } while (uVar10 != 4);
  uVar10 = 0;
  do {
    if (uVar10 == 1) {
      uVar9 = 0;
      iVar7 = 5;
    }
    else {
      iVar7 = uVar10 + 4;
      uVar9 = (int)(uint)bVar4 >> (uVar10 & 0xff) & 1;
    }
    FUN_00031df8(&local_64,iVar7,uVar9);
    uVar10 = uVar10 + 1;
  } while (uVar10 != 4);
  // 先取出两轮各自的位 3，避免电量提示与压力、温度同时参与组合。
  cVar1 = *(char *)(local_64 + *(int *)(local_64 + 0xc) + 3);
  if (cVar1 != '\0') {
    FUN_00031df8((QVector<unsigned_char> *)&local_64,3,0);
  }
  cVar2 = *(char *)(local_64 + *(int *)(local_64 + 0xc) + 7);
  if (cVar2 != '\0') {
    FUN_00031df8((QVector<unsigned_char> *)&local_64,7,0);
  }
  QString::operator=(aQStack_5c,"");
  iVar7 = 0;
  uVar10 = 0;
  do {
    uVar9 = (uint)*(byte *)(local_64 + iVar7 + *(int *)(local_64 + 0xc));
    uVar10 = uVar10 | uVar9 << (7U - iVar7 & 0xff);
    QString::number((int)&local_3c,uVar9);
    QString::append(aQStack_5c);
    iVar7 = iVar7 + 1;
    QString::~QString((QString *)&local_3c);
    uVar12 = (undefined2)((uint)uVar11 >> 0x10);
  } while (iVar7 != 8);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x8ef;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_tirePressureFault(std::vector<unsigned char>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar5 = (QDebug *)QDebug::operator<<(aQStack_58,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString((QString *)aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_4c);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x8ef);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slots_tirePressureFault");
  QString::QString(aQStack_48,"===|slots_tirePressureFault4 %1, %2");
  QString::arg(aQStack_44,aQStack_48,aQStack_5c,0,CONCAT22(uVar12,0x20));
  QString::arg(aQStack_40,aQStack_44,uVar10,0,10,0x20);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_40);
  QDebug::operator<<(pQVar5,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString((QString *)aQStack_50);
  QDateTime::~QDateTime((QDateTime *)aQStack_54);
  QDebug::~QDebug(aQStack_58);
  // 前轮低压、高温分别占 0x80、0x20，后轮分别占 0x08、0x02。
  if (uVar10 == 0) {
    if (cVar1 == '\0') {
      if (cVar2 == '\0') goto switchD_0003e042_caseD_21;
      pcVar8 = &DAT_0006bacb;
    }
    else if (cVar2 == '\0') {
      pcVar8 = &DAT_0006baed;
    }
    else {
      pcVar8 = &DAT_0006baa9;
    }
  }
  else if ((int)uVar10 < 0x8b) {
    if ((int)uVar10 < 0x80) {
      if (0x2a < (int)uVar10) goto switchD_0003e042_caseD_21;
      if ((int)uVar10 < 0x20) {
        if (uVar10 == 8) {
          pcVar8 = &DAT_0006b96f;
        }
        else if (uVar10 == 10) {
          pcVar8 = &DAT_0006b996;
        }
        else {
          if (uVar10 != 2) goto switchD_0003e042_caseD_21;
          pcVar8 = &DAT_0006b948;
        }
      }
      else {
        switch(uVar10) {
        case 0x20:
          pcVar8 = &DAT_0006b9d1;
          break;
        default:
          goto switchD_0003e042_caseD_21;
        case 0x22:
          pcVar8 = &DAT_0006b9f8;
          break;
        case 0x28:
          pcVar8 = &DAT_0006ba33;
          break;
        case 0x2a:
          pcVar8 = &DAT_0006ba6e;
        }
      }
    }
    else {
      switch(uVar10) {
      case 0x80:
        pcVar8 = &DAT_0006b921;
        break;
      default:
        goto switchD_0003e042_caseD_21;
      case 0x82:
        pcVar8 = &DAT_0006b934;
        break;
      case 0x88:
        pcVar8 = &DAT_0006b95b;
        break;
      case 0x8a:
        pcVar8 = &DAT_0006b982;
      }
    }
  }
  else {
    switch(uVar10) {
    case 0xa0:
      pcVar8 = &DAT_0006b9bd;
      break;
    default:
      goto switchD_0003e042_caseD_21;
    case 0xa2:
      pcVar8 = &DAT_0006b9e4;
      break;
    case 0xa8:
      pcVar8 = &DAT_0006ba1f;
      break;
    case 0xaa:
      pcVar8 = &DAT_0006ba5a;
    }
  }
  QString::operator=((QString *)&local_60,pcVar8);
switchD_0003e042_caseD_21:
  iVar7 = QString::operator!=((QString *)&local_60,"");
  if (iVar7 != 0) {
    local_3c = local_60;
    QtPrivate::RefCount::ref(local_60);
    showFlault(this,0x79,0,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  QString::~QString(aQStack_5c);
  QString::~QString((QString *)&local_60);
  QVector<unsigned_char>::~QVector((QVector<unsigned_char> *)&local_64);
  return;
}
