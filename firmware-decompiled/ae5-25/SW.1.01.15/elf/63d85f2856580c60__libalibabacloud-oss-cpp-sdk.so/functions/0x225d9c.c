// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、FUN_0022a4ae、std::__cxx11::string::c_str、FUN_0022a6bc、std::__cxx11::string::~string，使用字符串 "OSS_SDK_LOG_LEVEL"，并访问全局量 DAT_00280a18，根据条件分支处理。
// 名称：FUN_00225d9c
// 地址：0x225d9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00225d9c(void)

{
  undefined4 uVar1;
  int iVar2;
  string asStack_44 [24];
  string asStack_2c [24];
  undefined4 local_14;
  char *local_10;
  uint local_c;

  DAT_00280a18 = 0;
  DAT_00280a1c = 0;
  local_10 = getenv("OSS_SDK_LOG_LEVEL");
  if (local_10 != (char *)0x0) {
    FUN_0022a4ae(asStack_2c,local_10);
    uVar1 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_44,uVar1);
    std::__cxx11::string::~string(asStack_2c);
    local_14 = 8;
    for (local_c = 0; local_c < 8; local_c = local_c + 1) {
      iVar2 = std::__cxx11::string::compare((char *)asStack_44);
      if (iVar2 == 0) {
        DAT_00280a18 = local_c;
        DAT_00280a1c = 0x225cf9;
        break;
      }
    }
    std::__cxx11::string::~string(asStack_44);
  }
  return;
}
