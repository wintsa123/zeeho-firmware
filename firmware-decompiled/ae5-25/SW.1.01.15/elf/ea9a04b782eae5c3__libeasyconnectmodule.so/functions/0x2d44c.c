// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：taked
// 地址：0x2d44c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::ScreenTransferProgramCbk::taked() */

void __thiscall
EasyConnectModuleImpl::ScreenTransferProgramCbk::taked(ScreenTransferProgramCbk *this)

{
  QDebug *pQVar1;
  int iVar2;
  EasyConnectModuleImpl *pEVar3;
  QDebug aQStack_44 [4];
  timeval local_40;
  timespec local_38;
  char local_30 [8];
  char *local_28;
  char *local_24;
  char *local_20;

  local_30[0] = '\x01';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = 'p';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_24 = "virtual void EasyConnectModuleImpl::ScreenTransferProgramCbk::taked()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"taked");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x70);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_38);
  if (*(int *)(*(EasyConnectModuleImpl **)(this + 4) + 0xb0) == 0) {
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x7c;
    local_30[5] = '\0';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "virtual void EasyConnectModuleImpl::ScreenTransferProgramCbk::taked()";
    local_20 = "default";
    QMessageLogger::debug
              (local_30,"[QT][EasyConnectModule][warning]: pECImpl.pEcInstance is NULL,LINE: %d\n");
  }
  else {
    iVar2 = getMirrorStatus(*(EasyConnectModuleImpl **)(this + 4));
    if (iVar2 == 3) {
      local_30[0] = '\x01';
      local_30[1] = '\0';
      local_30[2] = '\0';
      local_30[3] = '\0';
      local_30[4] = 's';
      local_30[5] = '\0';
      local_30[6] = '\0';
      local_30[7] = '\0';
      local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_24 = "virtual void EasyConnectModuleImpl::ScreenTransferProgramCbk::taked()";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      QDebug::operator<<(pQVar1,"mirrorStatus has been stopped, do not stop mirror again");
      QDebug::~QDebug((QDebug *)&local_38);
      pEVar3 = *(EasyConnectModuleImpl **)(this + 4);
      FUN_0002b7fc(local_30,"MainScreen");
      curResoureStateSetting(pEVar3,local_30,0xffffffff);
      goto LAB_0002d628;
    }
    easyconnect_service::ECIntegration::stopMirror(*(ECIntegration **)(*(int *)(this + 4) + 0xb0));
    pthread_mutex_lock((pthread_mutex_t *)(*(int *)(this + 4) + 0x100));
    gettimeofday(&local_40,(__timezone_ptr_t)0x0);
    local_38.tv_sec = local_40.tv_sec + 1;
    local_38.tv_nsec = local_40.tv_usec * 1000;
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = '~';
    local_30[5] = '\0';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "virtual void EasyConnectModuleImpl::ScreenTransferProgramCbk::taked()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    QDebug::operator<<(pQVar1,"pthread_cond_timedwait");
    QDebug::~QDebug(aQStack_44);
    pthread_cond_timedwait
              ((pthread_cond_t *)(*(int *)(this + 4) + 0xd0),
               (pthread_mutex_t *)(*(int *)(this + 4) + 0x100),&local_38);
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = -0x80;
    local_30[5] = '\0';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "virtual void EasyConnectModuleImpl::ScreenTransferProgramCbk::taked()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    QDebug::operator<<(pQVar1,"pthread_cond_timedwait1");
    QDebug::~QDebug(aQStack_44);
    pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(this + 4) + 0x100));
  }
  pEVar3 = *(EasyConnectModuleImpl **)(this + 4);
  FUN_0002b7fc(local_30,"MainScreen");
  curResoureStateSetting(pEVar3,local_30,0xffffffff);
LAB_0002d628:
  std::__cxx11::string::_M_dispose();
  return;
}
