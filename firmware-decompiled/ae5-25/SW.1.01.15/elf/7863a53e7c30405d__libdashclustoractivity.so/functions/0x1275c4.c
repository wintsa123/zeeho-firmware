// 功能：功能未能确认；CurrentDataInfo testFunc 中可见请求重绘，间接调用目标待核。
// 名称：testFunc
// 地址：0x1275c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::testFunc() */

void __thiscall CurrentDataInfo::testFunc(CurrentDataInfo *this)

{
  undefined1 uVar1;
  QDebug *this_00;
  int extraout_r1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char **__s;
  undefined8 uVar7;
  undefined1 auStack_2a8 [320];
  QString aQStack_168 [4];
  QString aQStack_164 [4];
  QDebug aQStack_160 [4];
  char *local_15c [37];
  undefined4 uStack_c6;
  undefined2 uStack_c2;
  undefined1 auStack_c0 [144];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 uStack_20;

  __s = local_15c;
  local_15c[0] = (char *)0x1;
  local_15c[1] = (char *)0x32;
  local_15c[2] = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_15c[3] = "void CurrentDataInfo::testFunc()";
  local_15c[4] = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_160,"CurrentDataInfo::testFunc");
  QDebug::operator<<(this_00,DAT_02136880);
  QDebug::~QDebug(aQStack_160);
  __aeabi_uidivmod(DAT_02136880,7);
  if (extraout_r1 == 0) {
    *(undefined4 *)(this + 0x18) = 0;
    m_noBoundFlag = 1;
  }
  else {
    m_noBoundFlag = 0;
    if (extraout_r1 != 1) {
      m_noBoundFlag = 0;
      m_serviceExpireFlag = 0;
      if (extraout_r1 == 2) {
        if (this[0xab] == (CurrentDataInfo)0x0) {
          (**(code **)(*(int *)this + 0x13c))(this);
          QWidget::update();
        }
      }
      else if (extraout_r1 == 3) {
        *(undefined4 *)(this + 0x68) = 1;
        memset(__s,0,0x144);
        puVar4 = &DAT_0019d101;
        do {
          puVar5 = puVar4 + 2;
          pcVar2 = (char *)puVar4[1];
          *__s = (char *)*puVar4;
          __s[1] = pcVar2;
          __s = __s + 2;
          puVar4 = puVar5;
        } while (puVar5 != &DAT_0019d129);
        puVar4 = &uStack_c6;
        puVar5 = &DAT_0019d129;
        do {
          puVar6 = puVar5;
          puVar3 = puVar4;
          *puVar3 = *puVar6;
          puVar4 = puVar3 + 1;
          puVar5 = puVar6 + 1;
        } while (puVar6 + 1 != (undefined4 *)&UNK_0019d139);
        uVar1 = *(undefined1 *)((int)puVar6 + 6);
        *(undefined2 *)(puVar3 + 1) = 0xa897;
        *(undefined1 *)((int)puVar3 + 6) = uVar1;
        QString::QString(aQStack_168,"2025-04-04 14:22");
        QString::QString(aQStack_164,"yyyy-MM-dd HH:mm");
        QDateTime::fromString((QString *)aQStack_160,aQStack_168);
        uVar7 = QDateTime::toMSecsSinceEpoch();
        local_30 = __aeabi_ldivmod((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1000,0);
        QDateTime::~QDateTime((QDateTime *)aQStack_160);
        QString::~QString(aQStack_164);
        QString::~QString(aQStack_168);
        QString::QString(aQStack_168,"2025-04-05 18:22");
        QString::QString(aQStack_164,"yyyy-MM-dd HH:mm");
        QDateTime::fromString((QString *)aQStack_160,aQStack_168);
        uVar7 = QDateTime::toMSecsSinceEpoch();
        local_2c = __aeabi_ldivmod((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1000,0);
        QDateTime::~QDateTime((QDateTime *)aQStack_160);
        QString::~QString(aQStack_164);
        QString::~QString(aQStack_168);
        local_28 = 0x78;
        local_26 = 0x62;
        local_24 = 0x24c;
        uStack_20 = 0x180017;
        memcpy(auStack_2a8,local_15c + 2,0x13c);
        SetRideInfo(this,this + 0x68,local_15c[0],local_15c[1]);
      }
      else if (extraout_r1 == 4) {
        *(undefined4 *)(this + 0x68) = 4;
        *(undefined4 *)(this + 0x18) = 1;
      }
      else {
        *(undefined4 *)(this + 0x68) = 2;
      }
      goto LAB_00127632;
    }
  }
  m_serviceExpireFlag = (undefined1)extraout_r1;
LAB_00127632:
  DAT_02136880 = DAT_02136880 + 1;
  return;
}
