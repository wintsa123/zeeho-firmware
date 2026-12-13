// 功能：功能未能确认；可见对 QMessageLogger::debug、EasyConnectModuleImpl::OnMirrorStatusHandler 的调用。
// 名称：OnMirrorStatus
// 地址：0x2f534
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnMirrorStatus(ECSDKFrameWork::ECSDKMirrorStatus) */

void __thiscall ECCallBack::OnMirrorStatus(ECCallBack *this,undefined4 param_2)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x11;
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "virtual void ECCallBack::OnMirrorStatus(ECSDKFrameWork::ECSDKMirrorStatus)";
  local_14 = "default";
  QMessageLogger::debug
            (local_24,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::OnMirrorStatus status:%d\n",param_2
            );
  EasyConnectModuleImpl::OnMirrorStatusHandler(*(EasyConnectModuleImpl **)(this + 4),param_2);
  return;
}
