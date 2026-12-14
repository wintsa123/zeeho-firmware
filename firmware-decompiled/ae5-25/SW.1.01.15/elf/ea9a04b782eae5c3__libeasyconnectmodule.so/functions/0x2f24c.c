// 功能：镜像状态 1 遇到 OTA 时停止镜像并提前返回，否则置活动状态 4。状态 3 唤醒停止等待者，若由应用请求停止则置活动状态 6。正常出口把状态写到 +0x70。
// 名称：OnMirrorStatusHandler
// 地址：0x2f24c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::OnMirrorStatusHandler(ECSDKFrameWork::ECSDKMirrorStatus) */

void __thiscall
EasyConnectModuleImpl::OnMirrorStatusHandler(EasyConnectModuleImpl *this,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x4b9;
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 = "void EasyConnectModuleImpl::OnMirrorStatusHandler(ECSDKFrameWork::ECSDKMirrorStatus)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"OnMirrorStatusHandler");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4b9);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (param_2 == 1) {
    if (*(int *)(this + 0x68) != 0) {
      local_28 = 0x4bf;
      local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_20 =
      "void EasyConnectModuleImpl::OnMirrorStatusHandler(ECSDKFrameWork::ECSDKMirrorStatus)";
      local_1c = "default";
      local_2c = param_2;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4bf);
      QDebug::operator<<(pQVar1,
                         "OnMirrorStatusHandler current in OTASTate,should stop mirror and not setECActivieState display!!!"
                        );
      QDebug::~QDebug(aQStack_30);
      easyconnect_service::ECIntegration::stopMirror(*(ECIntegration **)(this + 0xb0));
      return;
    }
    this[0x6d] = (EasyConnectModuleImpl)0x0;
    setECActivieState(this,4);
  }
  else if (param_2 == 3) {
    local_2c = 1;
    local_28 = 0x4ca;
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 =
    "void EasyConnectModuleImpl::OnMirrorStatusHandler(ECSDKFrameWork::ECSDKMirrorStatus)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    QDebug::operator<<(pQVar1,"EC_MIRROR_STATUS_MIRROR_STOPPED");
    QDebug::~QDebug(aQStack_30);
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
    local_2c = 1;
    local_28 = 0x4cc;
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 =
    "void EasyConnectModuleImpl::OnMirrorStatusHandler(ECSDKFrameWork::ECSDKMirrorStatus)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    QDebug::operator<<(pQVar1,"EC_MIRROR_STATUS_MIRROR_STOPPED1");
    QDebug::~QDebug(aQStack_30);
    pthread_cond_signal((pthread_cond_t *)(this + 0xd0));
    local_2c = 1;
    local_28 = 0x4ce;
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 =
    "void EasyConnectModuleImpl::OnMirrorStatusHandler(ECSDKFrameWork::ECSDKMirrorStatus)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    QDebug::operator<<(pQVar1,"EC_MIRROR_STATUS_MIRROR_STOPPED2");
    QDebug::~QDebug(aQStack_30);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
    if (this[0x6d] != (EasyConnectModuleImpl)0x0) {
      setECActivieState(this,6);
      local_2c = 1;
      local_28 = 0x4d2;
      local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_20 =
      "void EasyConnectModuleImpl::OnMirrorStatusHandler(ECSDKFrameWork::ECSDKMirrorStatus)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      QDebug::operator<<(pQVar1,"stop mirror by app will exit ui display");
      QDebug::~QDebug(aQStack_30);
    }
  }
  *(int *)(this + 0x70) = param_2;
  return;
}
