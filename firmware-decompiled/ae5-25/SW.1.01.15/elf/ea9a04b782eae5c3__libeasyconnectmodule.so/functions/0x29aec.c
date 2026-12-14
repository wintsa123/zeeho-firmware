// 功能：ECIntegration::playCarTTS：把文本字符串转为 std::string 并连同 uint 参数传给 *(this+0xc) 虚表 +0x2c 的接口播放车载 TTS，记录成功/失败日志。
// 名称：playCarTTS
// 地址：0x29aec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::playCarTTS(char const*, unsigned int) */

void __thiscall
easyconnect_service::ECIntegration::playCarTTS(ECIntegration *this,char *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  char local_30 [8];
  char *local_28;
  char *local_24;
  char *local_20;

  piVar2 = *(int **)(this + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0x2c);
  FUN_00029808(local_30);
  iVar1 = (*pcVar3)(piVar2,local_30,param_2);
  std::__cxx11::string::_M_dispose();
  local_30[0] = '\x01';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  if (iVar1 == 0) {
    local_30[4] = '<';
    local_30[5] = '\x01';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_24 = "void easyconnect_service::ECIntegration::playCarTTS(const char*, unsigned int)";
    local_20 = "default";
    QMessageLogger::debug(local_30,"[QT][ECIntegration]ECIntegration::playCarTTS is success\n");
  }
  else {
    local_30[4] = ':';
    local_30[5] = '\x01';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_28 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_24 = "void easyconnect_service::ECIntegration::playCarTTS(const char*, unsigned int)";
    local_20 = "default";
    QMessageLogger::debug
              (local_30,"[QT][Err][ECIntegration][ECIntegration]","EC playCarTTS is fail");
  }
  return;
}
