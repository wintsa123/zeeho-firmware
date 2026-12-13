// 功能：功能未能确认；可见对 Entereasyconnect、easyconnect_service::ECIntegration::startMirror 的调用。
// 名称：OnECStatusMessageHandler
// 地址：0x2ed28
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::OnECStatusMessageHandler(ECSDKFrameWork::ECStatusMessage) */

void __thiscall
EasyConnectModuleImpl::OnECStatusMessageHandler(EasyConnectModuleImpl *this,uint param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  if (param_2 == 0x33) {
    if (*(int *)(this + 0x68) == 0) {
      Entereasyconnect(this);
      easyconnect_service::ECIntegration::startMirror(*(ECIntegration **)(this + 0xb0));
      return;
    }
    local_28 = 1;
    uStack_24 = 0x529;
    local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_1c =
    "void EasyConnectModuleImpl::OnECStatusMessageHandler(ECSDKFrameWork::ECStatusMessage)";
    local_18 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x529);
    QDebug::operator<<(pQVar2,"current in OTASTate,should not Entereasyconnect and startMirror");
  }
  else {
    if (0x33 < param_2) {
      if (param_2 == 0x34) {
        this[0x6d] = (EasyConnectModuleImpl)0x1;
        easyconnect_service::ECIntegration::stopMirror(*(ECIntegration **)(this + 0xb0));
        return;
      }
      return;
    }
    if (param_2 != 0x12) {
      if (param_2 == 0x1a) {
        ruleTriggerActivity(this,1);
        setVideoSrc(this);
        FUN_0002b7fc(&local_28,"MainScreen");
        curResoureStateSetting(this,&local_28,2);
        std::__cxx11::string::_M_dispose();
        return;
      }
      return;
    }
    iVar1 = internalEasyConnectHide(this,2);
    if (-1 < iVar1) {
      return;
    }
    local_28 = 1;
    uStack_24 = 0x503;
    local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_1c =
    "void EasyConnectModuleImpl::OnECStatusMessageHandler(ECSDKFrameWork::ECStatusMessage)";
    local_18 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x503);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::operator<<(pQVar2,"API return error!");
  }
  QDebug::~QDebug(aQStack_2c);
  return;
}
