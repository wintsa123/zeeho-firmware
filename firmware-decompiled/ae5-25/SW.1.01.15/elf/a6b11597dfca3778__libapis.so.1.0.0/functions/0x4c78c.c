// 功能：构造 CmdSocketClient 对象。
// 名称：CmdSocketClient
// 地址：0x4c78c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004c8c0) */
/* apis::socket_l::CmdSocketClient::CmdSocketClient(int, std::__cxx11::string) */

CmdSocketClient * __thiscall
apis::socket_l::CmdSocketClient::CmdSocketClient
          (CmdSocketClient *this,undefined4 param_1,string *param_3)

{
  bool bVar1;
  QDebug *pQVar2;
  QTimer *pQVar3;
  int *piVar4;
  Connection aCStack_90 [4];
  Connection aCStack_8c [4];
  Connection aCStack_88 [4];
  Connection aCStack_84 [4];
  Connection aCStack_80 [4];
  Connection aCStack_7c [4];
  undefined4 *local_78;
  undefined4 *local_74;
  uint local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 uStack_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 uStack_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  std::__cxx11::string::string((string *)&local_40,param_3);
  SocketClient::SocketClient((SocketClient *)this,param_1,(string *)&local_40);
  std::__cxx11::string::_M_dispose();
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined ***)this = &PTR_metaObject_0007ddd0;
  *(CmdSocketClient **)(this + 0x48) = this + 0x50;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x50] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0x60) = this + 0x68;
  *(undefined4 *)(this + 100) = 0;
  this[0x68] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0x78) = this + 0x80;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0x98) = this + 0xa0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0xc0) = this + 200;
  *(undefined4 *)(this + 0xc4) = 0;
  this[0xb8] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0xd8) = this + 0xe0;
  *(undefined4 *)(this + 0xdc) = 0;
  this[200] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0xf0) = this + 0xf8;
  *(undefined4 *)(this + 0xf4) = 0;
  this[0xe0] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0x108) = this + 0x110;
  *(undefined4 *)(this + 0x10c) = 0;
  this[0xf8] = (CmdSocketClient)0x0;
  this[0x110] = (CmdSocketClient)0x0;
  *(undefined4 *)(this + 0x130) = 0;
  this[0x140] = (CmdSocketClient)0x0;
  *(CmdSocketClient **)(this + 0x154) = this + 0x15c;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15c] = (CmdSocketClient)0x0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  local_70 = 0;
  local_74 = operator_new(0x14);
  local_74[1] = 1;
  local_74[2] = 1;
  *local_74 = &PTR___Sp_counted_ptr_inplace_0007d9e4;
  local_74[3] = &PTR_rectData_0007d9c0;
  local_74[4] = this;
  local_78 = local_74 + 3;
  local_70 = 0;
  local_6c = 0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_6c);
  local_40 = (code *)local_78;
  local_3c = local_74;
  if (local_74 != (undefined4 *)0x0) {
    piVar4 = local_74 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  SocketClient::setDataRectObserver((SocketClient *)this,(string *)&local_40);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_3c);
  local_40 = (code *)0x1;
  local_3c = (undefined4 *)0x8f;
  local_38 = "socket/cmdsocketclient.cpp";
  local_34 = "apis::socket_l::CmdSocketClient::CmdSocketClient(int, std::string)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x8f);
  QDebug::operator<<(pQVar2,"setDataRectObserver=====");
  QDebug::~QDebug((QDebug *)&local_48);
  if (MCUCOMModule::m_Instance == 0) {
    local_40 = (code *)0x1;
    local_3c = (undefined4 *)0x5b7;
    local_38 = "../plugins/module/mcucommodule/mcucommodule.h";
    local_34 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_30 = "default";
    QMessageLogger::debug
              ((char *)&local_40,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!"
              );
  }
  *(int *)(this + 0x178) = MCUCOMModule::m_Instance;
  *(undefined2 *)(this + 0xb0) = 0;
  this[0xb2] = (CmdSocketClient)0x0;
  if (*(int *)(this + 0x16c) == 0) {
    pQVar3 = operator_new(0x18);
    QTimer::QTimer(pQVar3,(QObject *)this);
    *(QTimer **)(this + 0x16c) = pQVar3;
    local_68 = QTimer::timeout;
    local_64 = 0;
    local_60 = slots_recvVerifyAckTimeout;
    uStack_5c = 0;
    QObject::
    connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>
              (aCStack_90,pQVar3,QTimer::timeout,0,this,slots_recvVerifyAckTimeout,0,0);
    QMetaObject::Connection::~Connection(aCStack_90);
    QTimer::setInterval(*(int *)(this + 0x16c));
  }
  if (*(int *)(this + 0x170) == 0) {
    pQVar3 = operator_new(0x18);
    QTimer::QTimer(pQVar3,(QObject *)this);
    *(QTimer **)(this + 0x170) = pQVar3;
    local_58 = QTimer::timeout;
    local_54 = 0;
    local_50 = slots_removeAutoShutdownTimeout;
    uStack_4c = 0;
    QObject::
    connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>
              (aCStack_8c,pQVar3,QTimer::timeout,0,this,slots_removeAutoShutdownTimeout,0,0);
    QMetaObject::Connection::~Connection(aCStack_8c);
    QTimer::setInterval(*(int *)(this + 0x170));
  }
  memset(this + 0xc0,0,0x70);
  if (*(int *)(this + 0x17c) == 0) {
    pQVar3 = operator_new(0x18);
    QTimer::QTimer(pQVar3,(QObject *)this);
    *(QTimer **)(this + 0x17c) = pQVar3;
    local_48 = QTimer::timeout;
    local_44 = 0;
    local_40 = slots_recvWallPaperVerifyAckTimeout;
    local_3c = (undefined4 *)0x0;
    QObject::
    connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>
              (aCStack_88,pQVar3,QTimer::timeout,0,this,slots_recvWallPaperVerifyAckTimeout,0,0);
    QMetaObject::Connection::~Connection(aCStack_88);
    QTimer::setInterval(*(int *)(this + 0x17c));
  }
  QObject::connect(aCStack_84,*(undefined4 *)(this + 0x178),
                   "2MCUCOM_SIGNAL_CUSTOM_WALLPAPER_TRANSFER_REQUEST()",this,
                   "1slots_checkWallpaperSetRequirements()",0);
  QMetaObject::Connection::~Connection(aCStack_84);
  QObject::connect(aCStack_80,*(undefined4 *)(this + 0x178),
                   "2MCUCOM_SIGNAL_FACTORY_SET_RESTORE_USER()",this,"1slots_factorySeRestoreUser()",
                   0);
  QMetaObject::Connection::~Connection(aCStack_80);
  QObject::connect(aCStack_7c,*(undefined4 *)(this + 0x178),"2MCUCOM_SIGNAL_APP_BONDING_STATUS(int)"
                   ,this,"1slots_AppBondingStatus(int)",0);
  QMetaObject::Connection::~Connection(aCStack_7c);
  MCUCOMModule::mcucom_get_sysState();
  slots_AppBondingStatus(this,local_70 >> 0x18 & 3);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_74);
  return this;
}
