// 功能：DialogControl：创建 Dialog。
// 名称：createDialog
// 地址：0x30464
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::createDialog(int, int, QString) */

int * DialogControl::createDialog(int *param_1,int param_2,int param_3,int param_4,QString *param_5)

{
  QString *pQVar1;
  int iVar2;
  char *pcVar3;
  QString aQStack_180 [4];
  QString aQStack_17c [4];
  QString local_178 [4];
  int local_174;
  QString aQStack_170 [4];
  QString local_16c [4];
  QString aQStack_168 [4];
  QString aQStack_164 [4];
  QString local_160 [4];
  QString aQStack_15c [4];
  QString aQStack_158 [4];
  QString aQStack_154 [4];
  QString aQStack_150 [4];
  QString aQStack_14c [4];
  QString local_148 [4];
  QString aQStack_144 [4];
  QString local_140 [4];
  QString aQStack_13c [4];
  QString local_138 [4];
  QString aQStack_134 [4];
  QString aQStack_130 [4];
  QString aQStack_12c [4];
  QString aQStack_128 [4];
  QString aQStack_124 [4];
  QString aQStack_120 [4];
  QString local_11c [4];
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  param_1[3] = param_3;
  *(undefined2 *)(param_1 + 6) = 0x100;
  *param_1 = (int)&QArrayData::shared_null;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  switch(param_3) {
  case 0:
    pQVar1 = aQStack_180;
    pcVar3 = &DAT_00067b77;
    goto LAB_000305c0;
  case 1:
    pQVar1 = aQStack_17c;
    pcVar3 = &DAT_00067b97;
    goto LAB_000305c0;
  case 2:
    pQVar1 = local_178;
    pcVar3 = &DAT_00067baa;
LAB_000305c0:
    QCoreApplication::translate((char *)pQVar1,"TrMenu",pcVar3,0);
    iVar2 = *param_1;
    *param_1 = *(int *)pQVar1;
    *(int *)pQVar1 = iVar2;
    QString::~QString(pQVar1);
    iVar2 = 0;
LAB_00030608:
    param_1[1] = iVar2;
    iVar2 = 1;
    break;
  case 3:
    QCoreApplication::translate((char *)&local_174,"TrMenu",&DAT_00067bcc,0);
    iVar2 = *param_1;
    *param_1 = local_174;
    local_174 = iVar2;
    QString::~QString((QString *)&local_174);
    iVar2 = 0;
    goto LAB_0003063a;
  case 4:
    pQVar1 = aQStack_170;
    pcVar3 = &DAT_00067c2a;
    goto LAB_00030658;
  case 5:
    pQVar1 = local_16c;
    pcVar3 = &DAT_00067c4e;
LAB_00030658:
    QCoreApplication::translate((char *)pQVar1,"TrMenu",pcVar3,0);
    iVar2 = *param_1;
    *param_1 = *(int *)pQVar1;
    *(int *)pQVar1 = iVar2;
    QString::~QString(pQVar1);
    iVar2 = 0;
    goto LAB_00030688;
  case 6:
    pQVar1 = aQStack_168;
    pcVar3 = &DAT_00067c61;
    goto LAB_000306a4;
  case 7:
    pQVar1 = aQStack_164;
    pcVar3 = &DAT_00067c89;
    goto LAB_000306a4;
  case 8:
    pQVar1 = local_160;
    pcVar3 = &DAT_00067ca5;
LAB_000306a4:
    QCoreApplication::translate((char *)pQVar1,"TrMenu",pcVar3,0);
    iVar2 = *param_1;
    *param_1 = *(int *)pQVar1;
    *(int *)pQVar1 = iVar2;
    QString::~QString(pQVar1);
    iVar2 = 1;
    goto LAB_000306ec;
  case 9:
    pQVar1 = aQStack_15c;
    pcVar3 = &DAT_00067cb2;
    goto LAB_00030706;
  case 10:
    pQVar1 = aQStack_158;
    pcVar3 = &DAT_00067cd1;
    goto LAB_00030706;
  case 0xb:
    pQVar1 = aQStack_154;
    pcVar3 = &LAB_00067cfe_1;
    goto LAB_00030706;
  case 0xc:
    pQVar1 = aQStack_150;
    pcVar3 = &DAT_00067d12;
    goto LAB_00030706;
  case 0xd:
    pQVar1 = aQStack_14c;
    pcVar3 = &DAT_00067d25;
    goto LAB_00030706;
  case 0xe:
    pQVar1 = local_148;
    pcVar3 = &DAT_00067d65;
LAB_00030706:
    QCoreApplication::translate((char *)pQVar1,"TrMenu",pcVar3,0);
    iVar2 = *param_1;
    *param_1 = *(int *)pQVar1;
    *(int *)pQVar1 = iVar2;
    QString::~QString(pQVar1);
    iVar2 = 1;
LAB_0003063a:
    param_1[1] = iVar2;
    iVar2 = 2;
    break;
  case 0xf:
    pQVar1 = aQStack_144;
    pcVar3 = &DAT_00067d78;
    goto LAB_000307ae;
  case 0x10:
    pQVar1 = local_140;
    pcVar3 = &DAT_00067d91;
LAB_000307ae:
    QCoreApplication::translate((char *)pQVar1,"TrMenu",pcVar3,0);
    iVar2 = *param_1;
    *param_1 = *(int *)pQVar1;
    *(int *)pQVar1 = iVar2;
    QString::~QString(pQVar1);
    iVar2 = 1;
    goto LAB_00030688;
  case 0x11:
    pQVar1 = aQStack_13c;
    pcVar3 = &DAT_00067e04;
    goto LAB_000307f6;
  case 0x12:
    pQVar1 = local_138;
    pcVar3 = &DAT_00067e17;
LAB_000307f6:
    QCoreApplication::translate((char *)pQVar1,"TrMenu",pcVar3,0);
    iVar2 = *param_1;
    *param_1 = *(int *)pQVar1;
    *(int *)pQVar1 = iVar2;
LAB_00030a04:
    QString::~QString(pQVar1);
LAB_00030a08:
    iVar2 = 2;
    goto LAB_00030608;
  case 0x13:
    if (param_4 == 1) {
      pQVar1 = aQStack_134;
      pcVar3 = &DAT_00067e2a;
      goto LAB_0003083c;
    }
    if (param_4 == 2) {
      pQVar1 = aQStack_130;
      pcVar3 = &LAB_00067e3e_1;
      goto LAB_0003083c;
    }
    if (param_4 == 3) {
      pQVar1 = aQStack_12c;
      pcVar3 = &DAT_00067e65;
      goto LAB_0003083c;
    }
    goto LAB_0003088a;
  case 0x14:
    pQVar1 = aQStack_128;
    pcVar3 = &DAT_00067e7b;
    goto LAB_0003083c;
  case 0x15:
    pQVar1 = aQStack_124;
    pcVar3 = &DAT_00067e9d;
    goto LAB_0003083c;
  case 0x16:
    pQVar1 = aQStack_120;
    pcVar3 = &DAT_00067eb3;
    goto LAB_0003083c;
  case 0x17:
    pQVar1 = local_11c;
    pcVar3 = &DAT_00067ec6;
LAB_0003083c:
    QCoreApplication::translate((char *)pQVar1,"TrMenu",pcVar3,0);
    iVar2 = *param_1;
    *param_1 = *(int *)pQVar1;
    *(int *)pQVar1 = iVar2;
LAB_00030884:
    QString::~QString(pQVar1);
LAB_0003088a:
    iVar2 = 2;
LAB_000306ec:
    param_1[1] = iVar2;
    break;
  case 0x18:
    pQVar1 = (QString *)&local_118;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067ee2,0);
    iVar2 = *param_1;
    *param_1 = local_118;
    local_118 = iVar2;
    goto LAB_00030912;
  case 0x19:
    pQVar1 = (QString *)&local_114;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067ef2,0);
    iVar2 = *param_1;
    *param_1 = local_114;
    local_114 = iVar2;
    goto LAB_00030912;
  case 0x1a:
    pQVar1 = (QString *)&local_110;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067f05,0);
    iVar2 = *param_1;
    *param_1 = local_110;
    local_110 = iVar2;
    goto LAB_00030912;
  case 0x1b:
    pQVar1 = (QString *)&local_10c;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067f2d,0);
    iVar2 = *param_1;
    *param_1 = local_10c;
    local_10c = iVar2;
    goto LAB_00030912;
  case 0x1c:
    pQVar1 = (QString *)&local_108;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067f4c,0);
    iVar2 = *param_1;
    *param_1 = local_108;
    local_108 = iVar2;
    goto LAB_00030912;
  case 0x1d:
    pQVar1 = (QString *)&local_104;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067f95,0);
    iVar2 = *param_1;
    *param_1 = local_104;
    local_104 = iVar2;
    goto LAB_00030912;
  case 0x1e:
    if (param_4 == 0) {
      pQVar1 = (QString *)&local_100;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067fb4,0);
      iVar2 = *param_1;
      *param_1 = local_100;
      local_100 = iVar2;
      goto LAB_00030a04;
    }
    if (param_4 == 1) {
      pQVar1 = (QString *)&local_fc;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067fc5,0);
      iVar2 = *param_1;
      *param_1 = local_fc;
      local_fc = iVar2;
      goto LAB_00030a04;
    }
    goto LAB_00030a08;
  case 0x1f:
    pQVar1 = (QString *)&local_f8;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067fd6,0);
    iVar2 = *param_1;
    *param_1 = local_f8;
    local_f8 = iVar2;
    goto LAB_00030884;
  case 0x20:
    pQVar1 = (QString *)&local_f4;
    QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00067fed,0);
    iVar2 = *param_1;
    *param_1 = local_f4;
    local_f4 = iVar2;
LAB_00030912:
    QString::~QString(pQVar1);
    iVar2 = 2;
LAB_00030688:
    param_1[1] = iVar2;
    iVar2 = 3;
    break;
  case 0x21:
    param_1[1] = 2;
    param_1[2] = 4;
    *(undefined1 *)(param_1 + 4) = 1;
    goto LAB_00030a8e;
  case 0x22:
    QCoreApplication::translate((char *)&local_f0,"TrMenu",&DAT_0006800d,0);
    iVar2 = *param_1;
    *param_1 = local_f0;
    local_f0 = iVar2;
    QString::~QString((QString *)&local_f0);
    param_1[1] = 2;
    param_1[2] = 5;
    *(undefined1 *)(param_1 + 4) = 1;
    goto switchD_00030494_caseD_3e;
  case 0x23:
    QCoreApplication::translate((char *)&local_ec,"TrMenu",&DAT_00068018,0);
    iVar2 = *param_1;
    *param_1 = local_ec;
    local_ec = iVar2;
    QString::~QString((QString *)&local_ec);
    param_1[1] = 2;
    iVar2 = 6;
    break;
  case 0x24:
    QCoreApplication::translate((char *)&local_e8,"TrMenu",&DAT_00068026,0);
    iVar2 = *param_1;
    *param_1 = local_e8;
    local_e8 = iVar2;
    QString::~QString((QString *)&local_e8);
    iVar2 = 2;
    goto LAB_00030b40;
  case 0x25:
    QCoreApplication::translate((char *)&local_e4,"TrMenu",&DAT_0006803a,0);
    iVar2 = *param_1;
    *param_1 = local_e4;
    local_e4 = iVar2;
    QString::~QString((QString *)&local_e4);
  case 0x38:
    iVar2 = 2;
LAB_00030b7e:
    param_1[1] = iVar2;
    goto LAB_00030b88;
  case 0x26:
  case 0x3c:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5d:
  case 0x5e:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x72:
  case 0x83:
  case 0x85:
  case 0x87:
switchD_00030494_caseD_26:
    iVar2 = 6;
    goto LAB_00030b7e;
  case 0x27:
    iVar2 = 6;
LAB_00030b40:
    param_1[1] = iVar2;
    iVar2 = 7;
    break;
  case 0x28:
    if (param_4 == 0) {
      param_1[1] = 1;
      *(undefined1 *)(param_1 + 6) = 1;
    }
    else if (param_4 - 1U < 2) goto switchD_00030494_caseD_26;
    goto LAB_00030b88;
  case 0x29:
    param_1[1] = 6;
    iVar2 = 5;
    break;
  case 0x2a:
    switch(param_4) {
    case 1:
      pQVar1 = (QString *)&local_e0;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068048,0);
      iVar2 = *param_1;
      *param_1 = local_e0;
      local_e0 = iVar2;
      break;
    case 2:
      pQVar1 = (QString *)&local_dc;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006804f,0);
      iVar2 = *param_1;
      *param_1 = local_dc;
      local_dc = iVar2;
      break;
    case 3:
      pQVar1 = (QString *)&local_d8;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680a6,0);
      iVar2 = *param_1;
      *param_1 = local_d8;
      local_d8 = iVar2;
      break;
    case 4:
      pQVar1 = (QString *)&local_d4;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068059,0);
      iVar2 = *param_1;
      *param_1 = local_d4;
      local_d4 = iVar2;
      break;
    case 5:
      pQVar1 = (QString *)&local_d0;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068063,0);
      iVar2 = *param_1;
      *param_1 = local_d0;
      local_d0 = iVar2;
      break;
    case 6:
      pQVar1 = (QString *)&local_cc;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068070,0);
      iVar2 = *param_1;
      *param_1 = local_cc;
      local_cc = iVar2;
      break;
    case 7:
      pQVar1 = (QString *)&local_c8;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068077,0);
      iVar2 = *param_1;
      *param_1 = local_c8;
      local_c8 = iVar2;
      break;
    case 8:
      pQVar1 = (QString *)&local_c4;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006807e,0);
      iVar2 = *param_1;
      *param_1 = local_c4;
      local_c4 = iVar2;
      break;
    case 9:
      pQVar1 = (QString *)&local_c0;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006808b,0);
      iVar2 = *param_1;
      *param_1 = local_c0;
      local_c0 = iVar2;
      break;
    case 10:
      pQVar1 = (QString *)&local_bc;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068163,0);
      iVar2 = *param_1;
      *param_1 = local_bc;
      local_bc = iVar2;
      break;
    case 0xb:
      pQVar1 = (QString *)&local_b8;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068092,0);
      iVar2 = *param_1;
      *param_1 = local_b8;
      local_b8 = iVar2;
      break;
    case 0xc:
      pQVar1 = (QString *)&local_b4;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068099,0);
      iVar2 = *param_1;
      *param_1 = local_b4;
      local_b4 = iVar2;
      break;
    case 0xd:
      pQVar1 = (QString *)&local_b0;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680a0,0);
      iVar2 = *param_1;
      *param_1 = local_b0;
      local_b0 = iVar2;
      break;
    case 0xe:
      pQVar1 = (QString *)&local_ac;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680ad,0);
      iVar2 = *param_1;
      *param_1 = local_ac;
      local_ac = iVar2;
      break;
    case 0xf:
      pQVar1 = (QString *)&local_a8;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680ba,0);
      iVar2 = *param_1;
      *param_1 = local_a8;
      local_a8 = iVar2;
      break;
    case 0x10:
      pQVar1 = (QString *)&local_a4;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680c4,0);
      iVar2 = *param_1;
      *param_1 = local_a4;
      local_a4 = iVar2;
      break;
    case 0x11:
      pQVar1 = (QString *)&local_a0;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680d7,0);
      iVar2 = *param_1;
      *param_1 = local_a0;
      local_a0 = iVar2;
      break;
    case 0x12:
      pQVar1 = (QString *)&local_9c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680e7,0);
      iVar2 = *param_1;
      *param_1 = local_9c;
      local_9c = iVar2;
      break;
    case 0x13:
      pQVar1 = (QString *)&local_98;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680f7,0);
      iVar2 = *param_1;
      *param_1 = local_98;
      local_98 = iVar2;
      break;
    case 0x14:
      pQVar1 = (QString *)&local_94;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068104,0);
      iVar2 = *param_1;
      *param_1 = local_94;
      local_94 = iVar2;
      break;
    case 0x15:
      pQVar1 = (QString *)&local_90;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006810b,0);
      iVar2 = *param_1;
      *param_1 = local_90;
      local_90 = iVar2;
      break;
    case 0x16:
      pQVar1 = (QString *)&local_8c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068118,0);
      iVar2 = *param_1;
      *param_1 = local_8c;
      local_8c = iVar2;
      break;
    case 0x17:
      pQVar1 = (QString *)&local_88;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000680fd,0);
      iVar2 = *param_1;
      *param_1 = local_88;
      local_88 = iVar2;
      break;
    case 0x18:
      pQVar1 = (QString *)&local_84;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068128,0);
      iVar2 = *param_1;
      *param_1 = local_84;
      local_84 = iVar2;
      break;
    case 0x19:
      pQVar1 = (QString *)&local_80;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006814c,0);
      iVar2 = *param_1;
      *param_1 = local_80;
      local_80 = iVar2;
      break;
    case 0x1a:
      pQVar1 = (QString *)&local_7c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006812f,0);
      iVar2 = *param_1;
      *param_1 = local_7c;
      local_7c = iVar2;
      break;
    case 0x1b:
      pQVar1 = (QString *)&local_78;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068139,0);
      iVar2 = *param_1;
      *param_1 = local_78;
      local_78 = iVar2;
      break;
    case 0x1c:
      pQVar1 = (QString *)&local_74;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068146,0);
      iVar2 = *param_1;
      *param_1 = local_74;
      local_74 = iVar2;
      break;
    case 0x1d:
      pQVar1 = (QString *)&local_70;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068121,0);
      iVar2 = *param_1;
      *param_1 = local_70;
      local_70 = iVar2;
      break;
    case 0x1e:
      pQVar1 = (QString *)&local_6c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068111,0);
      iVar2 = *param_1;
      *param_1 = local_6c;
      local_6c = iVar2;
      break;
    case 0x1f:
      pQVar1 = (QString *)&local_68;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068153,0);
      iVar2 = *param_1;
      *param_1 = local_68;
      local_68 = iVar2;
      break;
    case 0x20:
      pQVar1 = (QString *)&local_64;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006815d,0);
      iVar2 = *param_1;
      *param_1 = local_64;
      local_64 = iVar2;
      break;
    case 0x21:
      pQVar1 = (QString *)&local_60;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006816d,0);
      iVar2 = *param_1;
      *param_1 = local_60;
      local_60 = iVar2;
      break;
    case 0x22:
      pQVar1 = (QString *)&local_5c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068174,0);
      iVar2 = *param_1;
      *param_1 = local_5c;
      local_5c = iVar2;
      break;
    case 0x23:
      pQVar1 = (QString *)&local_58;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006817b,0);
      iVar2 = *param_1;
      *param_1 = local_58;
      local_58 = iVar2;
      break;
    case 0x24:
      pQVar1 = (QString *)&local_54;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068194,0);
      iVar2 = *param_1;
      *param_1 = local_54;
      local_54 = iVar2;
      break;
    case 0x25:
      pQVar1 = (QString *)&local_50;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_00068188,0);
      iVar2 = *param_1;
      *param_1 = local_50;
      local_50 = iVar2;
      break;
    case 0x26:
      pQVar1 = (QString *)&local_4c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_0006819b,0);
      iVar2 = *param_1;
      *param_1 = local_4c;
      local_4c = iVar2;
      break;
    case 0x27:
      pQVar1 = (QString *)&local_48;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681a8,0);
      iVar2 = *param_1;
      *param_1 = local_48;
      local_48 = iVar2;
      break;
    case 0x28:
      pQVar1 = (QString *)&local_44;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681b5,0);
      iVar2 = *param_1;
      *param_1 = local_44;
      local_44 = iVar2;
      break;
    case 0x29:
      pQVar1 = (QString *)&local_40;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681bc,0);
      iVar2 = *param_1;
      *param_1 = local_40;
      local_40 = iVar2;
      break;
    case 0x2a:
      pQVar1 = (QString *)&local_3c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681c3,0);
      iVar2 = *param_1;
      *param_1 = local_3c;
      local_3c = iVar2;
      break;
    case 0x2b:
      pQVar1 = (QString *)&local_38;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681c7,0);
      iVar2 = *param_1;
      *param_1 = local_38;
      local_38 = iVar2;
      break;
    case 0x2c:
      pQVar1 = (QString *)&local_34;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&LAB_000681d0_1,0);
      iVar2 = *param_1;
      *param_1 = local_34;
      local_34 = iVar2;
      break;
    case 0x2d:
      pQVar1 = (QString *)&local_30;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681e4,0);
      iVar2 = *param_1;
      *param_1 = local_30;
      local_30 = iVar2;
      break;
    case 0x2e:
      pQVar1 = (QString *)&local_2c;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681eb,0);
      iVar2 = *param_1;
      *param_1 = local_2c;
      local_2c = iVar2;
      break;
    case 0x2f:
      pQVar1 = (QString *)&local_28;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681ee,0);
      iVar2 = *param_1;
      *param_1 = local_28;
      local_28 = iVar2;
      break;
    case 0x30:
      pQVar1 = (QString *)&local_24;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681fb,0);
      iVar2 = *param_1;
      *param_1 = local_24;
      local_24 = iVar2;
      break;
    case 0x31:
      pQVar1 = (QString *)&local_20;
      QCoreApplication::translate((char *)pQVar1,"TrMenu",&DAT_000681f5,0);
      iVar2 = *param_1;
      *param_1 = local_20;
      local_20 = iVar2;
      break;
    default:
      goto switchD_00030b9a_default;
    }
    QString::~QString(pQVar1);
switchD_00030b9a_default:
    param_1[1] = 5;
    param_1[2] = 8;
    goto LAB_00030c34;
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x5b:
  case 0x79:
    iVar2 = 2;
    goto LAB_00031542;
  case 0x3d:
    param_1[1] = 3;
    iVar2 = 5;
    goto LAB_00031552;
  default:
    goto switchD_00030494_caseD_3e;
  case 0x48:
    iVar2 = 6;
    goto LAB_000306ec;
  case 0x4d:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
    iVar2 = 5;
LAB_00031542:
    param_1[1] = iVar2;
    iVar2 = 8;
    goto LAB_00031546;
  case 0x57:
    param_1[1] = 3;
    iVar2 = 6;
    goto LAB_00031552;
  case 0x5c:
    param_1[1] = 2;
    iVar2 = 3;
    goto LAB_00031546;
  case 0x5f:
    param_1[1] = 2;
    iVar2 = 9;
    goto LAB_00031546;
  case 0x60:
    param_1[1] = 2;
    iVar2 = 6;
    goto LAB_00031546;
  case 0x61:
    iVar2 = 2;
    param_1[1] = 2;
    goto LAB_00031546;
  case 0x66:
    param_1[1] = 2;
    iVar2 = 7;
    goto LAB_00031546;
  case 0x67:
    param_1[1] = 2;
    iVar2 = 10;
    goto LAB_00031546;
  case 0x73:
    param_1[1] = 2;
    iVar2 = 1;
LAB_00031546:
    param_1[2] = iVar2;
LAB_00030a8e:
    if (*(char *)(param_2 + 0x3f) == '\x1b') {
LAB_00030a96:
      *(undefined1 *)(param_1 + 6) = 1;
    }
    goto switchD_00030494_caseD_3e;
  case 0x74:
    iVar2 = 7;
    goto LAB_000315a8;
  case 0x75:
    if (param_4 == 0) {
      iVar2 = 8;
LAB_000315be:
      param_1[2] = iVar2;
    }
    else if (param_4 == 1) {
      iVar2 = 7;
      goto LAB_000315be;
    }
    param_1[1] = 4;
LAB_00030c34:
    param_1[5] = param_4;
    goto LAB_00030a96;
  case 0x76:
  case 0x77:
  case 0x78:
    param_1[1] = 3;
    iVar2 = 8;
    goto LAB_00031552;
  case 0x7a:
  case 0x7b:
    param_1[1] = 2;
    iVar2 = 3;
    goto LAB_000315d4;
  case 0x7c:
  case 0x7d:
    param_1[1] = 2;
    iVar2 = 7;
    goto LAB_000315d4;
  case 0x7e:
    iVar2 = 2;
LAB_000315a8:
    param_1[1] = iVar2;
    iVar2 = 8;
    goto LAB_000315d4;
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    param_1[1] = 2;
    iVar2 = 9;
LAB_000315d4:
    param_1[2] = iVar2;
    goto LAB_00030a96;
  case 0x84:
    param_1[1] = 2;
    param_1[2] = 1;
    goto LAB_000315f6;
  case 0x86:
    param_1[1] = 3;
    iVar2 = 7;
LAB_00031552:
    param_1[2] = iVar2;
LAB_000315f6:
    *(undefined2 *)(param_1 + 6) = 1;
    goto switchD_00030494_caseD_3e;
  case 0x88:
    param_1[5] = param_4;
    param_1[1] = 6;
LAB_00030b88:
    iVar2 = 8;
  }
  param_1[2] = iVar2;
switchD_00030494_caseD_3e:
  iVar2 = QString::operator!=(param_5,"");
  if (iVar2 != 0) {
    QString::toUtf8_helper((QString *)&local_20);
    QCoreApplication::translate
              ((char *)&local_1c,"TrMenu",(char *)(local_20 + *(int *)(local_20 + 0xc)),0);
    iVar2 = *param_1;
    *param_1 = local_1c;
    local_1c = iVar2;
    QString::~QString((QString *)&local_1c);
    QByteArray::~QByteArray((QByteArray *)&local_20);
  }
  (**(code **)(**(int **)(param_2 + 0x28) + 0x3c))(*(int **)(param_2 + 0x28),param_1);
  return param_1;
}
