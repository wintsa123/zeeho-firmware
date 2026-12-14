// 功能：RideDataInfo::SetRideInfo：按传入条数遍历 RIDE_INFO 数组（步长 0x144），从每条记录读取 int 字段 +0x138、ushort +0x136/+0x13c/+0x13e/+0x140、byte +0x134/+0x142，并由 +0x142 高字节加 2000 作年份、低字节两位补零作月份拼成 "yyyy.MM" 文本，与字段一起组装为 RideInfo_t（+0xb8 存文本）追加到 this+0x88 列表并打日志；遍历后列表为空则 this+0x90=4，否则置 this+0xe0=1、把最后一条记录复制到 this+0x90、this+0xbc=size-1 并调用 InitMouthMapFromData 重建月份映射。
// 名称：SetRideInfo
// 地址：0x12c4b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::SetRideInfo(RIDE_INFO*, int) */

void __thiscall RideDataInfo::SetRideInfo(RideDataInfo *this,RIDE_INFO *param_1,int param_2)

{
  undefined1 uVar1;
  QString *pQVar2;
  QDebug *pQVar3;
  int iVar4;
  RideInfo_t *pRVar5;
  QList<RideInfo_t> *this_00;
  int local_80;
  QString aQStack_70 [4];
  QString aQStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  undefined4 local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 *local_34;
  undefined4 *puStack_30;
  undefined4 *local_2c [2];

  local_54 = 0;
  local_80 = 0;
  local_34 = &QArrayData::shared_null;
  puStack_30 = &QArrayData::shared_null;
  local_2c[0] = &QArrayData::shared_null;
  while( true ) {
    this_00 = (QList<RideInfo_t> *)(this + 0x88);
    if (param_2 <= local_80) break;
    local_50 = *(int *)(param_1 + 0x138);
    local_4c = (uint)*(ushort *)(param_1 + 0x136);
    local_48 = (uint)(byte)param_1[0x134];
    local_44 = (uint)*(ushort *)(param_1 + 0x13c);
    local_40 = (uint)*(ushort *)(param_1 + 0x13e);
    local_3c = (uint)*(ushort *)(param_1 + 0x140);
    uVar1 = param_1[0x142];
    QString::number((int)aQStack_70,((int)(uint)*(ushort *)(param_1 + 0x142) >> 8) + 2000);
    pQVar2 = (QString *)QString::append(aQStack_70,".");
    QString::QString(aQStack_6c,"%1");
    QString::arg((QString *)&local_68,aQStack_6c,uVar1,0,2,10,0x30);
    pQVar2 = (QString *)QString::append(pQVar2);
    QString::operator=((QString *)local_2c,pQVar2);
    QString::~QString((QString *)&local_68);
    QString::~QString(aQStack_6c);
    QString::~QString(aQStack_70);
    local_54 = 1;
    QList<RideInfo_t>::append(this_00,(RideInfo_t *)&local_54);
    local_68 = 1;
    local_64 = 0x90;
    local_60 = "../Menu/ZeehoSet/RideDataInfo.h";
    local_5c = "void RideDataInfo::SetRideInfo(RIDE_INFO*, int)";
    local_58 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_6c,"SetRideInfo");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x90);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_80);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,":");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_50);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_4c);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_48);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_44);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_40);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_3c);
    QDebug::operator<<(pQVar3,(QString *)local_2c);
    param_1 = param_1 + 0x144;
    QDebug::~QDebug((QDebug *)aQStack_6c);
    local_80 = local_80 + 1;
  }
  iVar4 = QList<RideInfo_t>::size(this_00);
  if (iVar4 == 0) {
    *(undefined4 *)(this + 0x90) = 4;
  }
  else {
    local_68 = 1;
    local_64 = 0x93;
    local_60 = "../Menu/ZeehoSet/RideDataInfo.h";
    local_5c = "void RideDataInfo::SetRideInfo(RIDE_INFO*, int)";
    local_58 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_6c,"SetRideInfo");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x93);
    iVar4 = QList<RideInfo_t>::size(this_00);
    QDebug::operator<<(pQVar3,iVar4);
    QDebug::~QDebug((QDebug *)aQStack_6c);
    *(undefined4 *)(this + 0xe0) = 1;
    iVar4 = QList<RideInfo_t>::size(this_00);
    pRVar5 = (RideInfo_t *)QList<RideInfo_t>::operator[](this_00,iVar4 + -1);
    RideInfo_t::operator=((RideInfo_t *)(this + 0x90),pRVar5);
    iVar4 = QList<RideInfo_t>::size(this_00);
    local_68 = 1;
    local_64 = 0x97;
    local_60 = "../Menu/ZeehoSet/RideDataInfo.h";
    local_5c = "void RideDataInfo::SetRideInfo(RIDE_INFO*, int)";
    local_58 = "default";
    *(int *)(this + 0xbc) = iVar4 + -1;
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_6c,"SetRideInfo");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x97);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0x94));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0x98));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0x9c));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0xa0));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0xa4));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0xa8));
    QDebug::operator<<(pQVar3,(QString *)(this + 0xb8));
    QDebug::~QDebug((QDebug *)aQStack_6c);
    InitMouthMapFromData(this);
  }
  RideInfo_t::~RideInfo_t((RideInfo_t *)&local_54);
  return;
}
