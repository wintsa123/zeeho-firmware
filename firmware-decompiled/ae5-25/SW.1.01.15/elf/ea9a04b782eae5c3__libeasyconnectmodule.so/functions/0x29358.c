// 功能：ECIntegration：发送 BtnEvent。
// 名称：sendBtnEvent
// 地址：0x29358
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::sendBtnEvent(int, ECSDKFrameWork::ECBtnEventType) */

void easyconnect_service::ECIntegration::sendBtnEvent
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;

  local_1c = param_2;
  local_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x254;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][ECIntegration]ECIntegration::sendBtnEvent is success\n",0,
               "default",param_1);
  }
  else {
    local_18 = 0x252;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC sendBtnEvent is fail"
               ,"default",param_1);
  }
  return;
}
