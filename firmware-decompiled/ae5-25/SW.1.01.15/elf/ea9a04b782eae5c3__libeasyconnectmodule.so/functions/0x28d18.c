// 功能：ECIntegration::uploadNightModeStatus：通过 *(this+0xc) 虚表 +0x58 的接口上传夜间模式状态，并输出成功/失败日志。
// 名称：uploadNightModeStatus
// 地址：0x28d18
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::uploadNightModeStatus(bool) */

void easyconnect_service::ECIntegration::uploadNightModeStatus(bool param_1)

{
  uint uVar1;
  int iVar2;
  char local_1c [8];
  char *local_14;

  uVar1 = (uint)param_1;
  iVar2 = (**(code **)(**(int **)(uVar1 + 0xc) + 0x58))();
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar2 == 0) {
    local_1c[4] = -0x5f;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][ECIntegration]ECIntegration::uploadNightModeStatus is success\n",0,
               "default",uVar1);
  }
  else {
    local_1c[4] = -0x61;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC uploadNightModeStatus is fail"
               ,"default",uVar1);
  }
  return;
}
