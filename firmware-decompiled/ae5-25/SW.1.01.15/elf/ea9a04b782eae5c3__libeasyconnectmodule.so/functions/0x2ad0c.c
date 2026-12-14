// 功能：EasyConnectModuleImpl::sendbtadress：仅输出 sendbtadress 调试日志的占位实现，未执行实际发送操作。
// 名称：sendbtadress
// 地址：0x2ad0c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::sendbtadress() */

void __thiscall EasyConnectModuleImpl::sendbtadress(EasyConnectModuleImpl *this)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = 'U';
  local_1c[5] = '\x02';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  QMessageLogger::debug
            (local_1c,
             "[QT][EasyConnectModule][ECS]---------------- EasyConnectModuleImpl::sendbtadress\n",1,
             "default",this);
  return;
}
