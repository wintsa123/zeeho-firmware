// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::c_str 的调用。
// 名称：FUN_000b6f38
// 地址：0xb6f38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

uint FUN_000b6f38(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_144;
  ifstream aiStack_140 [280];
  string asStack_28 [28];

  std::__cxx11::string::string(asStack_28);
  uVar2 = std::__cxx11::string::c_str();
  std::ifstream::ifstream(aiStack_140,uVar2,8,aiStack_140,param_2,param_1);
  while (iVar3 = param_2 + -1, 0 < param_2) {
    std::operator>>((istream *)aiStack_140,asStack_28);
    param_2 = iVar3;
  }
  local_144 = 0;
  std::istream::operator>>((istream *)aiStack_140,&local_144);
  uVar1 = local_144;
  std::ifstream::~ifstream(aiStack_140);
  std::__cxx11::string::~string(asStack_28);
  return uVar1;
}
