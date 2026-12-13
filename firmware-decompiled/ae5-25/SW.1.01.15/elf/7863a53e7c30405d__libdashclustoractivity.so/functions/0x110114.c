// 功能：构造 ConfigWord 对象。
// 名称：ConfigWord
// 地址：0x110114
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::ConfigWord(QObject*) */

ConfigWord * __thiscall ConfigWord::ConfigWord(ConfigWord *this,QObject *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  QDebug *pQVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  _sTypeInfo_CfgWord *p_Var15;
  int local_6c;
  RefCount *local_60;
  QString aQStack_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212a904;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  this[0x1c] = (ConfigWord)0x0;
  p_Var15 = (_sTypeInfo_CfgWord *)&local_50;
  local_60 = (RefCount *)&QArrayData::shared_null;
  local_6c = GetConfigWord(this,p_Var15);
  iVar3 = IpcModule::getInstance();
  if (local_6c == 0) goto LAB_00111314;
  bVar8 = *(byte *)(iVar3 + 0x194);
  bVar1 = *(byte *)(iVar3 + 0x195);
  uVar13 = (uint)*(byte *)(iVar3 + 0x196);
  uVar9 = local_50 >> 0x10 & 0xff;
  if (((uVar9 != 0x19) && (1 < uVar9 - 0x1b)) && (1 < (uVar9 ^ 0x80))) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x70;
    local_34 = "../../../baseview/ConfigWord.cpp";
    local_30 = "ConfigWord::ConfigWord(QObject*)";
    local_2c = "default";
    QMessageLogger::warning();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"error vehicle_code sor:");
    QDebug::operator<<(pQVar4,local_50 >> 0x10 & 0xff);
    QDebug::~QDebug((QDebug *)&local_54);
    local_50._0_3_ = (uint3)(ushort)local_50;
  }
  QProcessEnvironment::systemEnvironment();
  local_54 = QString::fromAscii_helper("SP_CONFIG_MODEL_GEMINI_PROJECT_CODE",0x23);
  local_3c = (RefCount *)&QArrayData::shared_null;
  QProcessEnvironment::value(aQStack_5c,(QString *)&local_58);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_54);
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)&local_58);
  if (local_50._2_1_ == '\0') {
    iVar3 = QString::operator==(aQStack_5c,"FE41");
    if (iVar3 == 0) {
      iVar3 = QString::operator==(aQStack_5c,"FB70");
      if (iVar3 != 0) {
        uVar7 = 0x1b;
        goto LAB_0011023e;
      }
      iVar3 = QString::operator==(aQStack_5c,"AE5I");
      if ((iVar3 != 0) || (iVar3 = QString::operator==(aQStack_5c,"AE5I26"), iVar3 != 0)) {
        uVar7 = 0x19;
        goto LAB_0011023e;
      }
      iVar3 = QString::operator==(aQStack_5c,"FE42");
      if (iVar3 != 0) {
        uVar7 = 0x81;
        goto LAB_0011023e;
      }
      iVar3 = QString::operator==(aQStack_5c,"F120");
      if (iVar3 != 0) goto LAB_0011023c;
    }
    else {
LAB_0011023c:
      uVar7 = 0x80;
LAB_0011023e:
      local_50._0_3_ = CONCAT12(uVar7,(ushort)local_50);
      local_48 = local_48 & 0xfffffffe;
    }
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x8a;
    local_34 = "../../../baseview/ConfigWord.cpp";
    local_30 = "ConfigWord::ConfigWord(QObject*)";
    local_2c = "default";
    QMessageLogger::warning();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"use Pcode");
    QDebug::operator<<(pQVar4,aQStack_5c);
  }
  else {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x8c;
    local_34 = "../../../baseview/ConfigWord.cpp";
    local_30 = "ConfigWord::ConfigWord(QObject*)";
    local_2c = "default";
    QMessageLogger::warning();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"no use Pcode");
    QDebug::operator<<(pQVar4,aQStack_5c);
  }
  QDebug::~QDebug((QDebug *)&local_54);
  if ((int)(local_48 << 0x1f) < 0) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0xde;
    local_34 = "../../../baseview/ConfigWord.cpp";
    local_30 = "ConfigWord::ConfigWord(QObject*)";
    local_2c = "default";
    QMessageLogger::warning();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
    QDebug::operator<<(pQVar4,"hexstr_source");
    QDebug::~QDebug((QDebug *)&local_54);
    if (local_50._2_1_ == '\x1b') {
      QString::operator=((QString *)&local_60,"04730000");
      local_40._0_2_ =
           CONCAT11(local_40._1_1_ & 0xdf | (((byte)this[0xe] & 0x60) != 0) << 5,
                    (undefined1)local_40);
    }
    local_3c = local_60;
    QtPrivate::RefCount::ref(local_60);
    Hexstring2QByteArray((QString *)&local_58,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    if (*(int *)(local_58 + 4) == 4) {
      QByteArray::detach((QByteArray *)&local_58);
      local_40 = *(uint *)(local_58 + *(int *)(local_58 + 0xc));
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xe9;
      local_34 = "../../../baseview/ConfigWord.cpp";
      local_30 = "ConfigWord::ConfigWord(QObject*)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"exhexstr_success");
      QDebug::operator<<(pQVar4,(QString *)&local_60);
    }
    else {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xeb;
      local_34 = "../../../baseview/ConfigWord.cpp";
      local_30 = "ConfigWord::ConfigWord(QObject*)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"exhexstr_error");
      QDebug::operator<<(pQVar4,(QString *)&local_60);
    }
    QDebug::~QDebug((QDebug *)&local_54);
  }
  else {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_sysState();
    uVar9 = ((uint)local_3c >> 8 & 0x7f) >> 3;
    if (local_50._2_1_ == '\x19') {
      iVar3 = QString::operator==(aQStack_5c,"AE5I26");
      if (iVar3 != 0) {
        this[0x1c] = (ConfigWord)0x1;
      }
      if (uVar9 == 2) {
        if (this[0x1c] != (ConfigWord)0x0) goto LAB_001103c0;
        pcVar5 = "00001918000088004000A0000000000042340000";
      }
      else if (uVar9 == 3) {
        if (this[0x1c] == (ConfigWord)0x0) {
          pcVar5 = "0000191800008800400000000000000042140000";
        }
        else {
LAB_001103c0:
          pcVar5 = "0000191000008800400000000000000042100000";
        }
      }
      else {
        if (uVar9 != 0) goto LAB_001103c0;
        pcVar5 = "00001910000088004000A0000000000042300000";
      }
LAB_00110386:
      QString::operator=((QString *)&local_60,pcVar5);
LAB_0011038a:
      local_6c = 0;
    }
    else {
      if (local_50._2_1_ == -0x80) {
        pcVar5 = "0000800800008800400000000000000044120000";
      }
      else {
        if (local_50._2_1_ == '\x1b') {
          pcVar5 = "00001B084000C8005908FC000000000004730000";
          goto LAB_00110386;
        }
        if (local_50._2_1_ == -0x7f) {
          pcVar5 = "0000810800008800400000000000000044520000";
        }
        else {
          if (local_50._2_1_ != '\x1c') goto LAB_0011038a;
          pcVar5 = "00001C0800008800400000000000000045120000";
        }
      }
      QString::operator=((QString *)&local_60,pcVar5);
    }
    local_3c = local_60;
    QtPrivate::RefCount::ref(local_60);
    Hexstring2QByteArray((QString *)&local_58,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    if (*(int *)(local_58 + 4) == 0x14) {
      QByteArray::detach((QByteArray *)&local_58);
      puVar10 = (undefined4 *)(local_58 + *(int *)(local_58 + 0xc));
      puVar11 = puVar10;
      do {
        puVar12 = puVar11 + 2;
        uVar6 = puVar11[1];
        *(undefined4 *)p_Var15 = *puVar11;
        *(undefined4 *)(p_Var15 + 4) = uVar6;
        p_Var15 = p_Var15 + 8;
        puVar11 = puVar12;
      } while (puVar12 != puVar10 + 4);
      *(undefined4 *)p_Var15 = *puVar12;
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xb8;
      local_34 = "../../../baseview/ConfigWord.cpp";
      local_30 = "ConfigWord::ConfigWord(QObject*)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"hexstr_success");
      QDebug::operator<<(pQVar4,(QString *)&local_60);
    }
    else {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xba;
      local_34 = "../../../baseview/ConfigWord.cpp";
      local_30 = "ConfigWord::ConfigWord(QObject*)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"hexstr_error");
      QDebug::operator<<(pQVar4,(QString *)&local_60);
    }
    QDebug::~QDebug((QDebug *)&local_54);
    if ((local_6c != 0) && (((local_50._2_1_ ^ 0x80) < 2 || (local_50._2_1_ == 0x1c)))) {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xbf;
      local_34 = "../../../baseview/ConfigWord.cpp";
      local_30 = "ConfigWord::ConfigWord(QObject*)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"tbox_config_list.set_abs");
      QDebug::operator<<(pQVar4,(uint)bVar1);
      QDebug::~QDebug((QDebug *)&local_54);
      local_40._0_2_ =
           CONCAT11(local_40._1_1_ & 0xdf | (byte)((bVar1 & 1) << 5),(undefined1)local_40);
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xc1;
      local_34 = "../../../baseview/ConfigWord.cpp";
      local_30 = "ConfigWord::ConfigWord(QObject*)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"tbox_config_list.set_brs");
      QDebug::operator<<(pQVar4,(uint)bVar8);
      QDebug::~QDebug((QDebug *)&local_54);
      if (bVar8 != 0) {
        local_48 = local_48 | 0xa00000;
      }
      local_3c = (RefCount *)0x1;
      uStack_38 = 0xc6;
      local_34 = "../../../baseview/ConfigWord.cpp";
      local_30 = "ConfigWord::ConfigWord(QObject*)";
      local_2c = "default";
      QMessageLogger::warning();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"tbox_config_list.car_type");
      QDebug::operator<<(pQVar4,uVar13);
      QDebug::~QDebug((QDebug *)&local_54);
      uVar9 = local_50;
      if (uVar13 == 1) {
        cVar2 = '\x02';
LAB_001105b0:
        bVar8 = local_50._3_1_ & 0xe7 | cVar2 << 3;
      }
      else {
        if (uVar13 != 2) {
          cVar2 = '\x01';
          goto LAB_001105b0;
        }
        bVar8 = local_50._3_1_ | 0x18;
      }
      local_50 = CONCAT13(bVar8,(uint3)local_50);
      uVar13 = local_50;
      local_50._2_1_ = SUB41(uVar9,2);
      bVar14 = local_50._2_1_ == -0x80;
      local_50 = uVar13;
      if ((bVar14) && (iVar3 = QString::operator==(aQStack_5c,"F120"), iVar3 != 0)) {
        local_4c = local_4c & 0xffffff3f;
        local_40 = local_40 | 1;
      }
      if (local_50._2_1_ == -0x7f) {
        local_4c = local_4c & 0xffffff3f;
        MCUCOMModule::GetInstance();
        cVar2 = MCUCOMModule::mcucom_get_BatteryType();
        local_48 = CONCAT31(local_48._1_3_,(byte)local_48 & 0x3f | cVar2 << 6);
      }
    }
  }
  QByteArray::~QByteArray((QByteArray *)&local_58);
  if (local_50._2_1_ == '\x1b') {
    local_48 = local_48 & 0xfffffdff;
    local_4c = local_4c | 0x800000;
  }
  else if (local_50._2_1_ == -0x80) {
    local_48 = local_48 | 0x200;
  }
  else if (local_50._2_1_ == '\x19') {
    local_4c = local_4c & 0xffffff3f | 0x80;
    local_48 = local_48 | 0x200;
    local_40 = local_40 | 0x8b8;
  }
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x100;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_50 >> 0x10 & 0xff);
  QDebug::operator<<(pQVar4,&DAT_0019a3e1);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x101;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_48 & 1);
  QDebug::operator<<(pQVar4,&DAT_0019a413);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x103;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_50 >> 0x1f);
  QDebug::operator<<(pQVar4,&DAT_0019a435);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x104;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_50 >> 0x18 & 0x1f) >> 3);
  QDebug::operator<<(pQVar4,&DAT_0019a45a);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x105;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_4c >> 6 & 3);
  QDebug::operator<<(pQVar4,&DAT_0019a482);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x106;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_4c & 7) >> 2);
  QDebug::operator<<(pQVar4,&DAT_0019a4b7);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x107;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_4c >> 0x10 & 0x7f) >> 5);
  QDebug::operator<<(pQVar4,&DAT_0019a4dc);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x108;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_4c >> 0x10 & 0x1f) >> 3);
  QDebug::operator<<(pQVar4,&DAT_0019a509);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x109;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_48 >> 6 & 3);
  QDebug::operator<<(pQVar4,&DAT_0019a524);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x10a;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 & 0x1f) >> 4);
  QDebug::operator<<(pQVar4,&DAT_0019a558);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x10b;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 & 0xf) >> 3);
  QDebug::operator<<(pQVar4,&DAT_0019a577);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x10c;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 >> 8 & 3) >> 1);
  QDebug::operator<<(pQVar4,&DAT_0019a59c);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x10d;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_48 >> 0x17 & 1);
  QDebug::operator<<(pQVar4,&DAT_0019a5b8);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x10e;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 >> 0x10 & 0x7f) >> 6);
  QDebug::operator<<(pQVar4,&DAT_0019a5d7);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x10f;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 >> 0x10 & 0x3f) >> 5);
  QDebug::operator<<(pQVar4,&DAT_0019a608);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x110;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 >> 0x10 & 0x1f) >> 4);
  QDebug::operator<<(pQVar4,&DAT_0019a62b);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x111;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 >> 0x10 & 0xf) >> 3);
  QDebug::operator<<(pQVar4,&LAB_0019a65c);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x112;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_48 >> 0x10 & 7) >> 2);
  QDebug::operator<<(pQVar4,&DAT_0019a681);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x114;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 >> 8 & 0x7f) >> 6);
  QDebug::operator<<(pQVar4,&DAT_0019a6a0);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x115;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_4c >> 0x17 & 1);
  QDebug::operator<<(pQVar4,&DAT_0019a6bf);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x116;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 & 7) >> 1);
  QDebug::operator<<(pQVar4,&DAT_0019a6e1);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x117;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 >> 8 & 0x3f) >> 5);
  QDebug::operator<<(pQVar4,&DAT_0019a725);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x118;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 >> 8 & 3) >> 1);
  QDebug::operator<<(pQVar4,&DAT_0019a750);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x119;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 >> 8 & 7) >> 2);
  QDebug::operator<<(pQVar4,&DAT_0019a76c);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x11a;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_40 >> 8 & 1);
  QDebug::operator<<(pQVar4,&DAT_0019a785);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x11b;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_40 & 1);
  QDebug::operator<<(pQVar4,&DAT_0019a7a1);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x11c;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 & 0x3f) >> 5);
  QDebug::operator<<(pQVar4,&DAT_0019a7bd);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x11d;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 & 0x1f) >> 4);
  QDebug::operator<<(pQVar4,&DAT_0019a7d9);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x11e;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 & 0xf) >> 3);
  QDebug::operator<<(pQVar4,&DAT_0019a7f5);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x11f;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_40 >> 7 & 1);
  QDebug::operator<<(pQVar4,&DAT_0019a811);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x120;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 & 0x7f) >> 6);
  QDebug::operator<<(pQVar4,&DAT_0019a82d);
  QDebug::~QDebug((QDebug *)&local_54);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x121;
  local_34 = "../../../baseview/ConfigWord.cpp";
  local_30 = "ConfigWord::ConfigWord(QObject*)";
  local_2c = "default";
  QMessageLogger::warning();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"ConfigWord::ConfigWord");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(local_40 >> 8 & 0xf) >> 3);
  QDebug::operator<<(pQVar4,&DAT_0019a849);
  QDebug::~QDebug((QDebug *)&local_54);
  *(uint *)(this + 8) = local_50;
  *(uint *)(this + 0xc) = local_4c;
  *(uint *)(this + 0x10) = local_48;
  *(undefined4 *)(this + 0x14) = uStack_44;
  *(uint *)(this + 0x18) = local_40;
  QString::~QString(aQStack_5c);
LAB_00111314:
  QString::~QString((QString *)&local_60);
  return this;
}
