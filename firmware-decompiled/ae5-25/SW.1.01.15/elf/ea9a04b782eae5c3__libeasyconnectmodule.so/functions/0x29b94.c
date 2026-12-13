// 功能：ECIntegration：注册 SimilarSoundingWords。
// 名称：registerSimilarSoundingWords
// 地址：0x29b94
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::registerSimilarSoundingWords(char const*) */

void easyconnect_service::ECIntegration::registerSimilarSoundingWords(char *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  char local_28 [8];
  char *local_20;
  char *local_1c;
  char *local_18;

  piVar2 = *(int **)(param_1 + 0xc);
  pcVar3 = *(code **)(*piVar2 + 0x34);
  FUN_00029808(local_28);
  iVar1 = (*pcVar3)(piVar2,local_28);
  std::__cxx11::string::_M_dispose();
  local_28[0] = '\x01';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  if (iVar1 == 0) {
    local_28[4] = 'P';
    local_28[5] = '\x01';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_20 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_1c = "void easyconnect_service::ECIntegration::registerSimilarSoundingWords(const char*)";
    local_18 = "default";
    QMessageLogger::debug
              (local_28,
               "[QT][ECIntegration]ECIntegration::registerSimilarSoundingWords is success\n");
  }
  else {
    local_28[4] = 'N';
    local_28[5] = '\x01';
    local_28[6] = '\0';
    local_28[7] = '\0';
    local_20 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_1c = "void easyconnect_service::ECIntegration::registerSimilarSoundingWords(const char*)";
    local_18 = "default";
    QMessageLogger::debug
              (local_28,"[QT][Err][ECIntegration][ECIntegration]",
               "EC registerSimilarSoundingWords is fail");
  }
  return;
}
