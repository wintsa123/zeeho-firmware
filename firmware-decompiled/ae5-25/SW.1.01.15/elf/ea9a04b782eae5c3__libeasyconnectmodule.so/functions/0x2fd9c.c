// 功能：EasyConnectModuleImpl::OnPhoneAppInfoHandler：解析手机应用信息 JSON，读取 DAT_00032fab 指定字段的 0x40000000 能力位；不支持时置 this[0x6c]=0、调用 supportPhoneControlMirrorSigal，若非 OTA 状态（this+0x68==0）则 Entereasyconnect 并 ECIntegration::startMirror；支持时置 this[0x6c]=1 并提示等待 OnECStatusMessageHandler 再启动镜像。
// 名称：OnPhoneAppInfoHandler
// 地址：0x2fd9c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::OnPhoneAppInfoHandler(std::__cxx11::string) */

void __thiscall
EasyConnectModuleImpl::OnPhoneAppInfoHandler(EasyConnectModuleImpl *this,string *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_44 [4];
  uint local_40;
  QDebug aQStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  local_2c = 0x57d;
  local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_24 = "void EasyConnectModuleImpl::OnPhoneAppInfoHandler(std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"OnPhoneAppInfoHandler");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x57d);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  neb::CJsonObject::CJsonObject((CJsonObject *)aQStack_38,param_2);
  FUN_0002b7fc(&local_30,&DAT_00032fab);
  iVar2 = neb::CJsonObject::Get((string *)aQStack_38,(ulonglong *)&local_30);
  std::__cxx11::string::_M_dispose();
  if ((iVar2 == 0) || ((local_40 & 0x40000000) == 0)) {
    this[0x6c] = (EasyConnectModuleImpl)0x0;
    supportPhoneControlMirrorSigal(SUB41(this,0));
    local_30 = 1;
    if (*(int *)(this + 0x68) == 0) {
      local_2c = 0x592;
      local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_24 = "void EasyConnectModuleImpl::OnPhoneAppInfoHandler(std::string)";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      QDebug::operator<<(pQVar1,"phone not support startMirror,startMirror by dash");
      QDebug::~QDebug(aQStack_44);
      Entereasyconnect(this);
      easyconnect_service::ECIntegration::startMirror(*(ECIntegration **)(this + 0xb0));
    }
    else {
      local_2c = 0x58e;
      local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_24 = "void EasyConnectModuleImpl::OnPhoneAppInfoHandler(std::string)";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x58e);
      QDebug::operator<<(pQVar1,"current in OTASTate,should not Entereasyconnect and startMirror");
      QDebug::~QDebug(aQStack_44);
    }
  }
  else {
    local_30 = 1;
    local_2c = 0x584;
    local_28 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_24 = "void EasyConnectModuleImpl::OnPhoneAppInfoHandler(std::string)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x584);
    QDebug::operator<<(pQVar1,
                       "phone support startMirror,need to the OnECStatusMessageHandler startMirror!"
                      );
    QDebug::~QDebug(aQStack_44);
    this[0x6c] = (EasyConnectModuleImpl)0x1;
    supportPhoneControlMirrorSigal(SUB41(this,0));
  }
  neb::CJsonObject::~CJsonObject((CJsonObject *)aQStack_38);
  return;
}
