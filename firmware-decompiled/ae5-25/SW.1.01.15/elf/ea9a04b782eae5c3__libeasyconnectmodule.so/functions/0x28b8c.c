// 功能：ECIntegration::queryPageIcon：把 vector<int> 页面索引参数转发给 *(this+0xc) 虚表 +0x48 的接口查询页面图标，并输出成功/失败日志。
// 名称：queryPageIcon
// 地址：0x28b8c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::queryPageIcon(std::vector<int, std::allocator<int> >) */

void easyconnect_service::ECIntegration::queryPageIcon
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;

  local_1c = param_2;
  local_18 = param_3;
  local_14 = (char *)param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x48))();
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x179;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][ECIntegration]ECIntegration::queryPageIcon is success\n",0,
               "default",param_1);
  }
  else {
    local_18 = 0x177;
    local_14 = "easyconnectmoduleimpl/ECIntegration.cpp";
    QMessageLogger::debug
              ((char *)&local_1c,"[QT][Err][ECIntegration][ECIntegration]",
               "EC queryPageIcon is fail","default",param_1);
  }
  return;
}
