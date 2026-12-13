// 功能：ECIntegration：打开 AppPage。
// 名称：openAppPage
// 地址：0x287e8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::openAppPage(ECSDKFrameWork::ECAppPage) */

void easyconnect_service::ECIntegration::openAppPage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;

  local_1c = param_2;
  local_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0xed;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][ECIntegration]ECIntegration::openAppPage is success\n",0,
               "default",param_1);
  }
  else {
    local_18 = 0xeb;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC openAppPage is fail",
               "default",param_1);
  }
  return;
}
