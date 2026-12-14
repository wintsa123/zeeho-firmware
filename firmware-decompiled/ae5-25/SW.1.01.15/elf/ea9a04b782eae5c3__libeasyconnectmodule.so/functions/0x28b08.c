// 功能：ECIntegration::queryPageList：调用 *(this+0xc) 虚表 +0x44 的接口下发页面列表查询，并输出成功/失败日志。
// 名称：queryPageList
// 地址：0x28b08
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::queryPageList() */

void easyconnect_service::ECIntegration::queryPageList(void)

{
  int in_r0;
  int iVar1;
  char local_1c [8];
  char *local_14;

  iVar1 = (**(code **)(**(int **)(in_r0 + 0xc) + 0x44))();
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  if (iVar1 == 0) {
    local_1c[4] = 'o';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug(local_1c,"[QT][ECIntegration]ECIntegration::queryPageList is success\n");
  }
  else {
    local_1c[4] = 'm';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              (local_1c,"[QT][Err][ECIntegration][ECIntegration]","EC queryPageList is fail");
  }
  return;
}
