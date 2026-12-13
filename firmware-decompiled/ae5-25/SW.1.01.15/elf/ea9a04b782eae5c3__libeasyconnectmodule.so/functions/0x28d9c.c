// 功能：ECIntegration：启用 DownloadPhoneAppAudio。
// 名称：enableDownloadPhoneAppAudio
// 地址：0x28d9c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::enableDownloadPhoneAppAudio(unsigned int, bool) */

void easyconnect_service::ECIntegration::enableDownloadPhoneAppAudio(uint param_1,bool param_2)

{
  int iVar1;
  uint local_1c [2];
  char *local_14;

  local_1c[0] = (uint)param_2;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))();
  local_1c[0] = 1;
  if (iVar1 == 0) {
    local_1c[1] = 0x1ac;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)local_1c,
               "[QT][ECIntegration]ECIntegration::enableDownloadPhoneAppAudio is success\n",0,
               "default",param_1);
  }
  else {
    local_1c[1] = 0x1aa;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC enableDownloadPhoneAppAudio is fail","default",param_1);
  }
  return;
}
