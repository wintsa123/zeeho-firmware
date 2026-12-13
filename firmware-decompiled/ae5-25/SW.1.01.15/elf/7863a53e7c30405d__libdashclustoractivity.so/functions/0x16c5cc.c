// 功能：功能未能确认；可见对 QString::fromLocal8Bit_helper、QMessageLogger::debug 的调用。
// 名称：popBtBandDialog
// 地址：0x16c5cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::popBtBandDialog(BtPairingReq_*) */

void __thiscall DashTheme04::popBtBandDialog(DashTheme04 *this,BtPairingReq_ *param_1)

{
  QDebug *pQVar1;
  CommonMessageBox *pCVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_stack_ffffff68;
  undefined2 uVar7;
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  QByteArray aQStack_54 [4];
  QString aQStack_50 [4];
  QByteArray aQStack_4c [8];
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffff68 >> 0x10);
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x22c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x230) = uVar4;
  *(undefined4 *)(this + 0x234) = uVar5;
  *(undefined4 *)(this + 0x238) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x23c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x240) = uVar4;
  *(undefined4 *)(this + 0x244) = uVar5;
  *(undefined4 *)(this + 0x248) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  uVar6 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x24c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x250) = uVar4;
  *(undefined4 *)(this + 0x254) = uVar5;
  *(undefined4 *)(this + 600) = uVar6;
  QString::fromLocal8Bit_helper((char *)aQStack_64,(int)(this + 0x232));
  local_3c = (code *)0x1;
  local_38 = 0x241;
  local_34 = "../Menu/Theme/DashTheme04.cpp";
  local_30 = "void DashTheme04::popBtBandDialog(BtPairingReq*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"m_btPairingReq");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"popBtBandDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x241);
  QByteArray::QByteArray(aQStack_54,(char *)(this + 0x232),0x1e);
  QString::fromLocal8Bit(aQStack_50,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
  QByteArray::QByteArray(aQStack_4c,(char *)(this + 0x22c),6);
  QByteArray::toHex();
  QDebug::operator<<(pQVar1,(QByteArray *)&local_44);
  QByteArray::~QByteArray((QByteArray *)&local_44);
  QByteArray::~QByteArray(aQStack_4c);
  QString::~QString(aQStack_50);
  QByteArray::~QByteArray(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  local_3c = (code *)0x0;
  local_38 = 0x78;
  local_34 = (char *)0x3ff;
  local_30 = (char *)0x21f;
  QString::QString(aQStack_50,&DAT_0019a892);
  QString::QString(aQStack_60,"Alibaba PuHuiTi");
  MakeFont(aQStack_4c,aQStack_60,0x1a,0x41);
  QString::QString(aQStack_5c,&DAT_001a647d);
  QString::arg(aQStack_58,aQStack_5c,aQStack_64,0,CONCAT22(uVar7,0x20));
  QString::QString((QString *)aQStack_54,"Alibaba PuHuiTi");
  MakeFont((QByteArray *)&local_44,aQStack_54,0x18,0x41);
  pCVar2 = operator_new(0xd4);
  CommonMessageBox::CommonMessageBox
            (pCVar2,local_3c,local_38,local_34,local_30,aQStack_50,aQStack_4c,0x1a,aQStack_58,
             (QByteArray *)&local_44,0x1c,2,this);
  QFont::~QFont((QFont *)&local_44);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QString::~QString(aQStack_5c);
  QFont::~QFont((QFont *)aQStack_4c);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_50);
  QCoreApplication::translate((char *)&local_44,"TrMenu",&DAT_0019a8b3,0);
  local_3c = local_44;
  local_44 = (code *)&QArrayData::shared_null;
  QString::operator=((QString *)(pCVar2 + 0xb4),(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_44);
  QCoreApplication::translate((char *)&local_44,"TrMenu",&DAT_0019a8a5,0);
  local_3c = local_44;
  local_44 = (code *)&QArrayData::shared_null;
  QString::operator=((QString *)(pCVar2 + 0xb0),(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_44);
  pCVar2[0xd0] = (CommonMessageBox)0x1;
  local_44 = CommonMessageBox::btnClicked;
  local_40 = 0;
  local_3c = slot_ConfirmBtPairingReq;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::
              QSlotObject<void(DashTheme04::*)(CommonMessageBox::BtnId),QtPrivate::List<CommonMessageBox::BtnId>,void>
              ::impl;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (aQStack_4c,pCVar2,(QByteArray *)&local_44,this,(QString *)&local_3c,puVar3,0,0,
             CommonMessageBox::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_4c);
  QWidget::show();
  QString::~QString(aQStack_64);
  return;
}
