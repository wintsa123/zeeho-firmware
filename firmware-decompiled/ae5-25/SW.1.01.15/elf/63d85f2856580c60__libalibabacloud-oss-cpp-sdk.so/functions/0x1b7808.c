// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string<char_const*,void>、std::__cxx11::istringstream::istringstream、FUN_001bc644、FUN_001bca5c，操作全局量 DAT_0024ffd0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b7808
// 地址：0x1b7808
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b7808(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  istringstream aiStack_164 [204];
  string asStack_98 [24];
  undefined4 local_80;
  undefined4 uStack_7c;
  allocator aaStack_78 [4];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  undefined1 auStack_28 [24];

  local_80 = 0;
  uStack_7c = 0;
  pcVar4 = *(char **)(param_2 + 4);
  pcVar5 = *(char **)(param_2 + 8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string<char_const*,void>(asStack_98,pcVar4,pcVar5,aaStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  std::__cxx11::istringstream::istringstream(aiStack_164,asStack_98,8);
  piVar1 = (int *)std::istream::operator>>((istream *)aiStack_164,(double *)&local_80);
  iVar2 = std::ios::operator!((ios *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  if (iVar2 == 0) {
    FUN_001bc644(local_80,auStack_28);
    FUN_001bca5c(param_3,auStack_28);
    FUN_001bc97e(auStack_28);
    uVar3 = 1;
  }
  else {
    pcVar4 = *(char **)(param_2 + 4);
    pcVar5 = *(char **)(param_2 + 8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string<char_const*,void>(asStack_44,pcVar4,pcVar5,aaStack_2c);
    std::operator+((char *)asStack_5c,(string *)&DAT_0024ffd0);
    std::operator+(asStack_74,(char *)asStack_5c);
    uVar3 = FUN_001b7f08(param_1,asStack_74,param_2,0);
    std::__cxx11::string::~string(asStack_74);
    std::__cxx11::string::~string(asStack_5c);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  std::__cxx11::istringstream::~istringstream(aiStack_164);
  std::__cxx11::string::~string(asStack_98);
  return uVar3;
}
