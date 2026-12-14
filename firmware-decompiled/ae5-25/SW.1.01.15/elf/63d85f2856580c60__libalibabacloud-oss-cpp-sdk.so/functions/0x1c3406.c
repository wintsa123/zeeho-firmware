// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be95c、FUN_001bd148、FUN_001bdb38、FUN_001bd4a0、allocator，使用字符串 "indentation"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c3406
// 地址：0x1c3406
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001c3406(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aStack_1c;
  undefined1 local_1b;
  char local_1a;
  char local_19;
  undefined4 local_18;
  uint local_14;

  uVar2 = FUN_001be95c(param_1 + 8,"indentation");
  FUN_001bd148(asStack_54,uVar2);
  uVar2 = FUN_001be95c(param_1 + 8,"commentStyle");
  FUN_001bd148(asStack_6c,uVar2);
  uVar2 = FUN_001be95c(param_1 + 8,"enableYAMLCompatibility");
  local_19 = FUN_001bdb38(uVar2);
  uVar2 = FUN_001be95c(param_1 + 8,"dropNullPlaceholders");
  local_1a = FUN_001bdb38(uVar2);
  uVar2 = FUN_001be95c(param_1 + 8,"useSpecialFloats");
  local_1b = FUN_001bdb38(uVar2);
  uVar2 = FUN_001be95c(param_1 + 8,"precision");
  local_14 = FUN_001bd4a0(uVar2);
  local_18 = 2;
  bVar1 = std::operator==(asStack_6c,"All");
  if (bVar1) {
    local_18 = 2;
  }
  else {
    bVar1 = std::operator==(asStack_6c,"None");
    if (!bVar1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_3c,"commentStyle must be \'All\' or \'None\'",aaStack_24)
      ;
                    /* WARNING: Subroutine does not return */
      FUN_001bbfa6(asStack_3c);
    }
    local_18 = 0;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_84," : ",aaStack_20);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  if (local_19 == '\0') {
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 != 0) {
      std::__cxx11::string::operator=(asStack_84,":");
    }
  }
  else {
    std::__cxx11::string::operator=(asStack_84,": ");
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_9c,"null",&aStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)&aStack_1c);
  if (local_1a != '\0') {
    std::__cxx11::string::clear();
  }
  if (0x11 < local_14) {
    local_14 = 0x11;
  }
  std::__cxx11::string::string(asStack_b4);
  pvVar4 = operator_new(0x9c);
  FUN_001c25b6(pvVar4,asStack_54,local_18,asStack_84,asStack_9c,asStack_b4,local_1b,local_14);
  std::__cxx11::string::~string(asStack_b4);
  std::__cxx11::string::~string(asStack_9c);
  std::__cxx11::string::~string(asStack_84);
  std::__cxx11::string::~string(asStack_6c);
  std::__cxx11::string::~string(asStack_54);
  return pvVar4;
}
