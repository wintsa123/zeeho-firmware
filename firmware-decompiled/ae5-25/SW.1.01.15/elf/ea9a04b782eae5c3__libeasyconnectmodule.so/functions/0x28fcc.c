// 功能：ECIntegration：启动 OTAUpdate。
// 名称：startOTAUpdate
// 地址：0x28fcc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::startOTAUpdate(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >) */

void easyconnect_service::ECIntegration::startOTAUpdate
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;

  local_1c = param_2;
  local_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x1ee;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][ECIntegration]ECIntegration::startOTAUpdate is success\n",0,
               "default",param_1);
  }
  else {
    local_18 = 0x1ec;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC startOTAUpdate is fail","default",param_1);
  }
  return;
}
