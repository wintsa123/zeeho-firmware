// 功能：处理 OTA 开始请求：解析报文负载 JSON 的 fileName/version/md5/fileSize/vehicleType 并保存，初始化 OTA 进度与文件句柄，检查升级条件后启动 OTA 并通过 code JSON 回包。
// 名称：otaStartMessage
// 地址：0x4d5d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::otaStartMessage(int, char*, apis::socket_l::MsgHead) */

void apis::socket_l::CmdSocketClient::otaStartMessage
               (CmdSocketClient *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
               size_t param_6)

{
  int iVar1;
  QDebug *pQVar2;
  undefined1 *puVar3;
  void *pvVar4;
  int iVar5;
  int aiStack_118 [2];
  undefined4 auStack_110 [2];
  undefined1 auStack_108 [4];
  int local_104;
  undefined1 *local_100;
  undefined1 **local_fc;
  undefined1 **local_f8;
  undefined1 **local_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  CJsonObject aCStack_e8 [8];
  CJsonObject aCStack_e0 [8];
  string asStack_d8 [24];
  undefined1 *local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [16];
  undefined1 *local_a8;
  undefined4 uStack_a4;
  undefined1 local_a0 [16];
  undefined1 *local_90;
  undefined4 uStack_8c;
  undefined1 local_88 [16];
  undefined1 *local_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  QDebug aQStack_60 [24];
  char *local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_48 = (char *)0x1;
  local_44 = 0xf7;
  local_40 = "socket/cmdsocketclient.cpp";
  local_3c =
  "void apis::socket_l::CmdSocketClient::otaStartMessage(int, char*, apis::socket_l::MsgHead)";
  local_38 = "default";
  local_104 = param_2;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
  QDebug::operator<<(pQVar2,"otaStartMessage===");
  QDebug::~QDebug(aQStack_60);
  if (param_6 != 0) {
    iVar5 = param_6 - 2;
    iVar1 = -(param_6 + 7 & 0xfffffff8);
    local_100 = (undefined1 *)aiStack_118;
    auStack_108[iVar1] = 0;
    puVar3 = auStack_108 + iVar1 + 1;
    for (; -1 < iVar5; iVar5 = iVar5 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    pvVar4 = memcpy(auStack_108 + iVar1,(void *)(param_3 + 10),param_6);
    FUN_0004a700(asStack_d8,pvVar4);
    neb::CJsonObject::CJsonObject(aCStack_e8,asStack_d8);
    local_c0 = local_b8;
    local_a8 = local_a0;
    uStack_a4 = 0;
    local_90 = local_88;
    local_bc = 0;
    uStack_8c = 0;
    local_78 = local_70;
    local_b8[0] = 0;
    local_a0[0] = 0;
    local_88[0] = 0;
    uStack_74 = 0;
    local_70[0] = 0;
    local_f4 = &local_c0;
    local_f8 = &local_a8;
    local_fc = &local_90;
    FUN_0004a700((string *)&local_48,"fileName");
    neb::CJsonObject::Get((string *)aCStack_e8,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    FUN_0004a700((string *)&local_48,"version");
    neb::CJsonObject::Get((string *)aCStack_e8,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    FUN_0004a700((string *)&local_48,&DAT_000628ac);
    neb::CJsonObject::Get((string *)aCStack_e8,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    FUN_0004a700((string *)&local_48,"fileSize");
    neb::CJsonObject::Get((string *)aCStack_e8,(ulonglong *)&local_48);
    std::__cxx11::string::_M_dispose();
    FUN_0004a700((string *)&local_48,"vehicleType");
    neb::CJsonObject::Get((string *)aCStack_e8,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x48));
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x60));
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x90) = local_f0;
    *(undefined4 *)(param_1 + 0x94) = uStack_ec;
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0xb0) = 1;
    stopVerifyAckTimer(param_1);
    local_44 = 0x113;
    local_48 = (char *)0x1;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c =
    "void apis::socket_l::CmdSocketClient::otaStartMessage(int, char*, apis::socket_l::MsgHead)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x113);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fileName");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x48));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"version");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x60));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"md5");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x78));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fileSize");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(ulonglong *)(param_1 + 0x90));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"vehicleType");
    QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x98));
    QDebug::~QDebug(aQStack_60);
    startOta(param_1);
    param_1[0x140] = (CmdSocketClient)0x0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    iVar5 = checkUpgradeRequirements(param_1);
    std::__cxx11::to_string((int)aQStack_60);
    if (iVar5 == 1) {
      updateRemoveAutoShutdownTimer(param_1);
    }
    else {
      param_1[0xb3] = (CmdSocketClient)0x1;
    }
    signalStartOta(param_1,iVar5);
    neb::CJsonObject::CJsonObject(aCStack_e0);
    FUN_0004a700((string *)&local_48,"code");
    neb::CJsonObject::Add((string *)aCStack_e0,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    neb::CJsonObject::ToString_abi_cxx11_();
    *(undefined4 *)((int)aiStack_118 + iVar1 + 4) = 0x80000001;
    *(undefined4 *)((int)auStack_110 + iVar1) = 0;
    *(undefined4 *)((int)aiStack_118 + iVar1) = local_44;
    SocketClient::requestMsg
              ((SocketClient *)param_1,local_104,param_4 & 0xff,local_48,
               *(int *)((int)aiStack_118 + iVar1),*(int *)((int)aiStack_118 + iVar1 + 4),
               *(bool *)((int)auStack_110 + iVar1));
    std::__cxx11::string::_M_dispose();
    neb::CJsonObject::~CJsonObject(aCStack_e0);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    neb::CJsonObject::~CJsonObject(aCStack_e8);
    std::__cxx11::string::_M_dispose();
  }
  return;
}
