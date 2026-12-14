// 功能：处理 OTA 下载进度消息：仅在 OTA 进行且需求检查通过时解析 JSON 的 progress 字段（stoi）并发出下载进度信号，同时刷新自动关机定时器。
// 名称：otaDownloadProgressMessage
// 地址：0x4d9e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::otaDownloadProgressMessage(int, char*, apis::socket_l::MsgHead)
    */

void apis::socket_l::CmdSocketClient::otaDownloadProgressMessage
               (CmdSocketClient *param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,size_t param_6)

{
  QDebug *pQVar1;
  undefined1 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int aiStack_90 [2];
  undefined1 auStack_88 [4];
  _func_long_char_ptr_char_ptr_ptr_int *local_84;
  CJsonObject aCStack_80 [8];
  string asStack_78 [24];
  char *local_60;
  undefined4 local_5c;
  char local_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_48 = 1;
  uStack_44 = 299;
  local_40 = "socket/cmdsocketclient.cpp";
  local_3c =
  "void apis::socket_l::CmdSocketClient::otaDownloadProgressMessage(int, char*, apis::socket_l::MsgHead)"
  ;
  local_38 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"otaDownloadProgressMessage===");
  QDebug::~QDebug((QDebug *)&local_60);
  if ((param_1[0xb3] == (CmdSocketClient)0x0) && (param_1[0xb0] != (CmdSocketClient)0x0)) {
    if (param_6 != 0) {
      iVar5 = param_6 - 2;
      iVar4 = -(param_6 + 7 & 0xfffffff8);
      auStack_88[iVar4] = 0;
      puVar2 = auStack_88 + iVar4 + 1;
      for (; -1 < iVar5; iVar5 = iVar5 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      pvVar3 = memcpy(auStack_88 + iVar4,(void *)(param_3 + 10),param_6);
      FUN_0004a700(asStack_78,pvVar3);
      neb::CJsonObject::CJsonObject(aCStack_80,asStack_78);
      local_60 = local_58;
      local_5c = 0;
      local_58[0] = '\0';
      FUN_0004a700((string *)&local_48,"progress");
      neb::CJsonObject::Get((string *)aCStack_80,(string *)&local_48);
      std::__cxx11::string::_M_dispose();
      local_84 = strtol;
      *(undefined4 *)((int)aiStack_90 + iVar4) = 10;
      iVar4 = __gnu_cxx::__stoa<long,int,char,int>
                        (local_84,"stoi",local_60,(uint *)0x0,*(int *)((int)aiStack_90 + iVar4));
      signalDownloadProgress(param_1,iVar4);
      std::__cxx11::string::_M_dispose();
      neb::CJsonObject::~CJsonObject(aCStack_80);
      std::__cxx11::string::_M_dispose();
    }
    updateRemoveAutoShutdownTimer(param_1);
  }
  else {
    local_48 = 1;
    uStack_44 = 0x12d;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c =
    "void apis::socket_l::CmdSocketClient::otaDownloadProgressMessage(int, char*, apis::socket_l::MsgHead)"
    ;
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12d);
    QDebug::operator<<(pQVar1,
                       "start ota checkRequirementFail,will not signal download progress to ui!!!");
    QDebug::~QDebug((QDebug *)&local_60);
  }
  return;
}
