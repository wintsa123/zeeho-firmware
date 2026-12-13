// 功能：ECIntegration：发送 SysBtnEvent。
// 名称：sendSysBtnEvent
// 地址：0x293dc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::sendSysBtnEvent(ECSDKFrameWork::ECBtnCode,
   ECSDKFrameWork::ECBtnEventType, int) */

void easyconnect_service::ECIntegration::sendSysBtnEvent(int param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = '^';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_10 =
    "void easyconnect_service::ECIntegration::sendSysBtnEvent(ECSDKFrameWork::ECBtnCode, ECSDKFrameWork::ECBtnEventType, int)"
    ;
    local_c = "default";
    QMessageLogger::debug(local_1c,"[QT][ECIntegration]ECIntegration::sendSysBtnEvent is success\n")
    ;
  }
  else {
    local_1c[4] = '\\';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_10 =
    "void easyconnect_service::ECIntegration::sendSysBtnEvent(ECSDKFrameWork::ECBtnCode, ECSDKFrameWork::ECBtnEventType, int)"
    ;
    local_c = "default";
    QMessageLogger::debug
              (local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC sendSysBtnEvent is fail");
  }
  return;
}
