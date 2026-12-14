// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 std::__cxx11::stringstream::stringstream、FUN_002259f0、std::__cxx11::string::~string、vsnprintf、std::__cxx11::stringstream::str，操作全局量 DAT_00280a1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00225bd0
// 地址：0x225bd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00225bd0(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  ostream *this;
  undefined4 local_924;
  char acStack_920 [2052];
  stringstream asStack_11c [8];
  ostream aoStack_114 [200];
  string asStack_4c [24];
  string asStack_34 [24];
  int local_1c;
  undefined4 uStack_4;

  uStack_4 = param_4;
  std::__cxx11::stringstream::stringstream(asStack_11c);
  FUN_002259f0(asStack_4c,param_1,param_2);
  std::operator<<(aoStack_114,asStack_4c);
  std::__cxx11::string::~string(asStack_4c);
  local_1c = 0;
  local_924 = &uStack_4;
  local_1c = vsnprintf(acStack_920,0x801,param_3,local_924);
  while ((0 < local_1c && (acStack_920[local_1c + -1] == '\n'))) {
    iVar1 = local_1c + -1;
    local_1c = local_1c + -1;
    acStack_920[iVar1] = '\0';
  }
  this = std::operator<<(aoStack_114,acStack_920);
  std::ostream::operator<<(this,std::endl<char,std::char_traits<char>>);
  pcVar2 = DAT_00280a1c;
  if (DAT_00280a1c != (code *)0x0) {
    std::__cxx11::stringstream::str();
    (*pcVar2)(param_1,asStack_34);
    std::__cxx11::string::~string(asStack_34);
  }
  std::__cxx11::stringstream::~stringstream(asStack_11c);
  return;
}
