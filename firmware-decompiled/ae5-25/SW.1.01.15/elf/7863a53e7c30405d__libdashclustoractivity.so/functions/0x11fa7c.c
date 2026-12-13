// 功能：Music slot_BtConnectChange 中可见取本地化文本、请求重绘，间接调用目标待核。
// 名称：slot_BtConnectChange
// 地址：0x11fa7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_BtConnectChange(int, unsigned char*, unsigned char*) */

void __thiscall Music::slot_BtConnectChange(Music *this,int param_1,uchar *param_2,uchar *param_3)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_48 [4];
  QByteArray aQStack_44 [4];
  QByteArray aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_1 == 0) {
    local_3c = 1;
    if (param_2 == (uchar *)0x0) {
      local_38 = 0x252;
      local_34 = "../Menu/Music/Music.cpp";
      local_30 = "void Music::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DisConnect addr nullptr");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_BtConnectChange");
      QDebug::operator<<(pQVar1,0x252);
      QDebug::~QDebug((QDebug *)aQStack_40);
      *(undefined4 *)(this + 0x98) = 0;
      *(undefined4 *)(this + 0xa4) = 0;
      *(undefined2 *)(this + 0xa8) = 0;
      *(undefined4 *)(this + 0x44) = 3;
      QCoreApplication::translate((char *)&local_3c,"TrMenu","",0);
      uVar3 = *(undefined4 *)(this + 0x6c);
      *(undefined4 *)(this + 0x6c) = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
      QCoreApplication::translate((char *)&local_3c,"TrMenu","",0);
      uVar3 = *(undefined4 *)(this + 0x70);
      *(undefined4 *)(this + 0x70) = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
    }
    else {
      local_38 = 0x23e;
      local_34 = "../Menu/Music/Music.cpp";
      local_30 = "void Music::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_48,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DisConnect");
      QByteArray::QByteArray(aQStack_44,(char *)param_2,6);
      QByteArray::toHex();
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_BtConnectChange");
      QDebug::operator<<(pQVar1,0x23e);
      QByteArray::~QByteArray(aQStack_40);
      QByteArray::~QByteArray(aQStack_44);
      QDebug::~QDebug(aQStack_48);
      *(undefined4 *)(this + 0x98) = 0;
      *(undefined4 *)(this + 0xa4) = 0;
      *(undefined2 *)(this + 0xa8) = 0;
      *(undefined4 *)(this + 0x44) = 3;
      QCoreApplication::translate((char *)&local_3c,"TrMenu","",0);
      uVar3 = *(undefined4 *)(this + 0x6c);
      *(undefined4 *)(this + 0x6c) = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
      QCoreApplication::translate((char *)&local_3c,"TrMenu","",0);
      uVar3 = *(undefined4 *)(this + 0x70);
      *(undefined4 *)(this + 0x70) = local_3c;
      local_3c = uVar3;
      QString::~QString((QString *)&local_3c);
    }
    QString::QString((QString *)&local_3c,"--:--");
    uVar3 = *(undefined4 *)(this + 0x74);
    *(undefined4 *)(this + 0x74) = local_3c;
    local_3c = uVar3;
    QString::~QString((QString *)&local_3c);
    QString::QString((QString *)&local_3c,"--:--");
    uVar3 = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(this + 0x78) = local_3c;
    local_3c = uVar3;
    QString::~QString((QString *)&local_3c);
    *(undefined4 *)(this + 0x7c) = 0;
    MusicThread::SetConnectState(*(MusicThread **)(this + 0xb0),false);
    QString::operator=((QString *)(this + 0x9c),"");
    QWidget::update();
  }
  else if (((param_1 == 2) && (param_2 != (uchar *)0x0)) &&
          (iVar2 = memcmp(this + 0xa4,param_2,6), iVar2 != 0)) {
    local_3c = 1;
    local_38 = 0x266;
    local_34 = "../Menu/Music/Music.cpp";
    local_30 = "void Music::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_44,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect");
    QString::fromLocal8Bit((QString *)aQStack_40,(char *)param_2,-1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_BtConnectChange");
    QDebug::operator<<(pQVar1,0x266);
    QString::~QString((QString *)aQStack_40);
    QDebug::~QDebug((QDebug *)aQStack_44);
    *(undefined4 *)(this + 0x98) = 2;
    MusicThread::SetConnectState(*(MusicThread **)(this + 0xb0),true);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)param_2;
    *(undefined2 *)(this + 0xa8) = *(undefined2 *)(param_2 + 4);
    QString::QString((QString *)&local_3c,(char *)param_3);
    uVar3 = *(undefined4 *)(this + 0x9c);
    *(undefined4 *)(this + 0x9c) = local_3c;
    local_3c = uVar3;
    QString::~QString((QString *)&local_3c);
    local_3c = 0;
    local_38 = 0;
    (**(code **)(*(int *)this + 0x100))(this,(QString *)&local_3c);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
  }
  else {
    local_3c = 1;
    local_38 = 0x26e;
    local_34 = "../Menu/Music/Music.cpp";
    local_30 = "void Music::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WARNING");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"state");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,0x26e);
    QDebug::~QDebug((QDebug *)aQStack_40);
  }
  iVar2 = QWidget::isVisible((QWidget *)this);
  if (iVar2 != 0) {
    (**(code **)(*(int *)this + 0x114))(this);
    QWidget::update();
  }
  return;
}
