// 功能：EasyConnectModuleImpl::MainAudioTransferProgramCbk::action：仅记录回调启动日志并打印 ResourceAction 的动作码，未执行其它业务处理。
// 名称：action
// 地址：0x2ba10
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::MainAudioTransferProgramCbk::action(resourcemanager::ResourceAction&) */

void __thiscall
EasyConnectModuleImpl::MainAudioTransferProgramCbk::action
          (MainAudioTransferProgramCbk *this,ResourceAction *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x32;
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 =
  "virtual void EasyConnectModuleImpl::MainAudioTransferProgramCbk::action(resourcemanager::ResourceAction&)"
  ;
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"action");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xce);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x2f;
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 =
  "virtual void EasyConnectModuleImpl::MainAudioTransferProgramCbk::action(resourcemanager::ResourceAction&)"
  ;
  local_14 = "default";
  QMessageLogger::debug
            (local_24,
             "[QT][EasyConnectModule]EasyConnect MainAudioTransferProgramCbk action is:%d\n",
             *(undefined4 *)param_1);
  return;
}
