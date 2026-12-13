// 功能：功能未能确认；可见对 Api_BtPhone::getInstance、Api_BtPhone::get_btphone_BtPairingReqInfo 的调用。
// 名称：slot_BtPairingReq
// 地址：0x16c914
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::slot_BtPairingReq() */

void __thiscall DashTheme04::slot_BtPairingReq(DashTheme04 *this)

{
  QDebug *pQVar1;
  CommonMessageBox *pCVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 in_stack_ffffff68;
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  QByteArray aQStack_54 [4];
  QString aQStack_50 [4];
  QByteArray aQStack_4c [8];
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
  Api_BtPhone::getInstance();
  puVar3 = (undefined4 *)Api_BtPhone::get_btphone_BtPairingReqInfo();
  uVar4 = puVar3[1];
  uVar5 = puVar3[2];
  uVar6 = puVar3[3];
  *(undefined4 *)(this + 0x22c) = *puVar3;
  *(undefined4 *)(this + 0x230) = uVar4;
  *(undefined4 *)(this + 0x234) = uVar5;
  *(undefined4 *)(this + 0x238) = uVar6;
  uVar4 = puVar3[5];
  uVar5 = puVar3[6];
  uVar6 = puVar3[7];
  *(undefined4 *)(this + 0x23c) = puVar3[4];
  *(undefined4 *)(this + 0x240) = uVar4;
  *(undefined4 *)(this + 0x244) = uVar5;
  *(undefined4 *)(this + 0x248) = uVar6;
  uVar4 = puVar3[9];
  uVar5 = puVar3[10];
  uVar6 = puVar3[0xb];
  *(undefined4 *)(this + 0x24c) = puVar3[8];
  *(undefined4 *)(this + 0x250) = uVar4;
  *(undefined4 *)(this + 0x254) = uVar5;
  *(undefined4 *)(this + 600) = uVar6;
  QString::fromLocal8Bit_helper((char *)aQStack_64,(int)(this + 0x232));
  pcStack_3c = (code *)0x1;
  uStack_38 = 0x241;
  pcStack_34 = "../Menu/Theme/DashTheme04.cpp";
  pcStack_30 = "void DashTheme04::popBtBandDialog(BtPairingReq*)";
  pcStack_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"m_btPairingReq");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"popBtBandDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x241);
  QByteArray::QByteArray(aQStack_54,(char *)(this + 0x232),0x1e);
  QString::fromLocal8Bit(aQStack_50,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
  QByteArray::QByteArray(aQStack_4c,(char *)(this + 0x22c),6);
  QByteArray::toHex();
  QDebug::operator<<(pQVar1,(QByteArray *)&pcStack_44);
  QByteArray::~QByteArray((QByteArray *)&pcStack_44);
  QByteArray::~QByteArray(aQStack_4c);
  QString::~QString(aQStack_50);
  QByteArray::~QByteArray(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  pcStack_3c = (code *)0x0;
  uStack_38 = 0x78;
  pcStack_34 = (char *)0x3ff;
  pcStack_30 = (char *)0x21f;
  QString::QString(aQStack_50,&DAT_0019a892);
  QString::QString(aQStack_60,"Alibaba PuHuiTi");
  MakeFont(aQStack_4c,aQStack_60,0x1a,0x41);
  QString::QString(aQStack_5c,&DAT_001a647d);
  QString::arg(aQStack_58,aQStack_5c,aQStack_64,0,CONCAT22(uVar7,0x20));
  QString::QString((QString *)aQStack_54,"Alibaba PuHuiTi");
  MakeFont((QByteArray *)&pcStack_44,aQStack_54,0x18,0x41);
  pCVar2 = operator_new(0xd4);
  CommonMessageBox::CommonMessageBox
            (pCVar2,pcStack_3c,uStack_38,pcStack_34,pcStack_30,aQStack_50,aQStack_4c,0x1a,aQStack_58
             ,(QByteArray *)&pcStack_44,0x1c,2,this);
  QFont::~QFont((QFont *)&pcStack_44);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QString::~QString(aQStack_5c);
  QFont::~QFont((QFont *)aQStack_4c);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_50);
  QCoreApplication::translate((char *)&pcStack_44,"TrMenu",&DAT_0019a8b3,0);
  pcStack_3c = pcStack_44;
  pcStack_44 = (code *)&QArrayData::shared_null;
  QString::operator=((QString *)(pCVar2 + 0xb4),(QString *)&pcStack_3c);
  QString::~QString((QString *)&pcStack_3c);
  QString::~QString((QString *)&pcStack_44);
  QCoreApplication::translate((char *)&pcStack_44,"TrMenu",&DAT_0019a8a5,0);
  pcStack_3c = pcStack_44;
  pcStack_44 = (code *)&QArrayData::shared_null;
  QString::operator=((QString *)(pCVar2 + 0xb0),(QString *)&pcStack_3c);
  QString::~QString((QString *)&pcStack_3c);
  QString::~QString((QString *)&pcStack_44);
  pCVar2[0xd0] = (CommonMessageBox)0x1;
  pcStack_44 = CommonMessageBox::btnClicked;
  uStack_40 = 0;
  pcStack_3c = slot_ConfirmBtPairingReq;
  uStack_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::
              QSlotObject<void(DashTheme04::*)(CommonMessageBox::BtnId),QtPrivate::List<CommonMessageBox::BtnId>,void>
              ::impl;
  puVar3[2] = pcStack_3c;
  puVar3[3] = uStack_38;
  QObject::connectImpl
            (aQStack_4c,pCVar2,(QByteArray *)&pcStack_44,this,(QString *)&pcStack_3c,puVar3,0,0,
             CommonMessageBox::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_4c);
  QWidget::show();
  QString::~QString(aQStack_64);
  return;
}
