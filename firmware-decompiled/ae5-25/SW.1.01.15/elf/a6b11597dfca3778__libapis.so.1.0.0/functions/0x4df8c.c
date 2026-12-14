// 功能：处理 OTA 结束请求：按 this[0xb1] 完成标志回包；完整接收时校验 update.zip 的 MD5，解压并调用 verifyUpdateFile 校验升级包，检查车辆条件后发送校验结果并启动重发定时器。
// 名称：otaEndMessage
// 地址：0x4df8c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead) */

void apis::socket_l::CmdSocketClient::otaEndMessage
               (SocketClient *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5
               )

{
  QDebug *pQVar1;
  int iVar2;
  CJsonObject aCStack_e0 [8];
  undefined1 auStack_d8 [24];
  char *local_c0;
  int local_bc;
  string asStack_a8 [24];
  string asStack_90 [24];
  string asStack_78 [24];
  QDebug aQStack_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_48 = 1;
  local_44 = 0x197;
  local_40 = "socket/cmdsocketclient.cpp";
  local_3c = "void apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead)";
  local_38 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"otaEndMessage===");
  iVar2 = 1;
  QDebug::~QDebug(aQStack_60);
  if (param_1[0xb1] == (SocketClient)0x0) {
    local_44 = 0x19a;
    local_48 = 1;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c = "void apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19a);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recvOtaFileFinishedFlag");
    QDebug::operator<<(pQVar1,(bool)param_1[0xb1]);
    iVar2 = 2;
    QDebug::~QDebug(aQStack_60);
  }
  std::__cxx11::to_string((int)auStack_d8);
  neb::CJsonObject::CJsonObject(aCStack_e0);
  FUN_0004a700((string *)&local_48,"code");
  neb::CJsonObject::Add((string *)aCStack_e0,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::ToString_abi_cxx11_();
  SocketClient::requestMsg(param_1,param_2,param_3 & 0xff,local_c0,local_bc,-0x7ffffffd,false);
  if (iVar2 == 1) {
    updateRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
  }
  else {
    stopRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
    if (iVar2 == 2) {
      local_48 = 1;
      local_44 = 0x1aa;
      local_40 = "socket/cmdsocketclient.cpp";
      local_3c = "void apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead)"
      ;
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1aa);
      QDebug::operator<<(pQVar1,"recvOtaFileFinishedFlag false,should not verify file");
      QDebug::~QDebug(aQStack_60);
      signalPreprareTransferData((CmdSocketClient *)param_1,2);
      goto LAB_0004e352;
    }
  }
  std::__cxx11::to_string((int)asStack_a8);
  signalStartVerifyDownloadMd5File((CmdSocketClient *)param_1);
  FUN_0004a700((string *)&local_48,"/media/flash/userdata/update.zip");
  md5_file(asStack_90);
  iVar2 = std::operator==((string *)(param_1 + 0x78),asStack_90);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (iVar2 == 0) {
    local_48 = 1;
    local_44 = 0x1d4;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c = "void apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1d4);
    QDebug::operator<<(pQVar1,"md5_file verify fail!!!");
    QDebug::~QDebug(aQStack_60);
    signalFinishedVerifyDownloadMd5File((CmdSocketClient *)param_1,2);
    std::__cxx11::to_string((int)&local_48);
    std::__cxx11::string::operator=(asStack_a8,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::string((string *)&local_48,asStack_a8);
    otaVerifyMessage(param_1,param_2,param_3,param_4,param_5,(string *)&local_48);
LAB_0004e23a:
    std::__cxx11::string::_M_dispose();
    stopRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
  }
  else {
    signalFinishedVerifyDownloadMd5File((CmdSocketClient *)param_1,1);
    signalStartUnzip((CmdSocketClient *)param_1);
    unZIPPackage();
    signalFinishedUnzip((CmdSocketClient *)param_1,1);
    signalStartVerifyPackBinFile((CmdSocketClient *)param_1);
    iVar2 = Upgrade::verifyUpdateFile();
    local_48 = 1;
    if (iVar2 != 0) {
      local_44 = 0x1bc;
      local_40 = "socket/cmdsocketclient.cpp";
      local_3c = "void apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead)"
      ;
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1bc);
      QDebug::operator<<(pQVar1,"sp verifyUpdateFile fail!!!");
      QDebug::~QDebug(aQStack_60);
      signalFinishedVerifyPackBinFile((CmdSocketClient *)param_1,3);
      std::__cxx11::to_string((int)asStack_78);
      std::__cxx11::string::operator=(asStack_a8,asStack_78);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::string((string *)&local_48,asStack_a8);
      otaVerifyMessage(param_1,param_2,param_3,param_4,param_5,(string *)&local_48);
      goto LAB_0004e23a;
    }
    local_44 = 0x1c3;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c = "void apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"sp verifyUpdateFile ok,now check car status requirment");
    QDebug::~QDebug(aQStack_60);
    iVar2 = checkOtaVerifyRequirements();
    std::__cxx11::to_string((int)asStack_78);
    signalFinishedVerifyPackBinFile((CmdSocketClient *)param_1,iVar2);
    std::__cxx11::to_string((int)aQStack_60);
    std::__cxx11::string::operator=(asStack_78,(string *)aQStack_60);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::string((string *)&local_48,asStack_78);
    otaVerifyMessage(param_1,param_2,param_3,param_4,param_5,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    if (iVar2 == 1) {
      *(int *)(param_1 + 0x144) = param_2;
      *(uint *)(param_1 + 0x148) = param_3;
      *(undefined4 *)(param_1 + 0x14c) = param_4;
      *(undefined4 *)(param_1 + 0x150) = param_5;
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x154));
      QTimer::start();
      std::__cxx11::string::_M_dispose();
    }
    else {
      local_48 = 1;
      local_44 = 0x1ca;
      local_40 = "socket/cmdsocketclient.cpp";
      local_3c = "void apis::socket_l::CmdSocketClient::otaEndMessage(int, apis::socket_l::MsgHead)"
      ;
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ca);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkOtaVerifyRequirements verify fail!!!");
      QDebug::operator<<(pQVar1,iVar2);
      QDebug::~QDebug(aQStack_60);
      stopRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
      std::__cxx11::string::_M_dispose();
    }
  }
  std::__cxx11::string::_M_dispose();
LAB_0004e352:
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_e0);
  std::__cxx11::string::_M_dispose();
  return;
}
