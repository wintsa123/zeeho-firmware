// 功能：内部函数：作为内部辅助例程执行数据处理；调用 map、FUN_001bc4d0、FUN_001bacea、std::__cxx11::stringstream::stringstream、std::__cxx11::string::string，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0022d094
// 地址：0x22d094
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* FUN_0022d094(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  string *this;
  undefined1 auStack_188 [8];
  string asStack_180 [24];
  stringstream asStack_168 [208];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [8];
  string asStack_58 [24];
  undefined1 auStack_40 [24];
  string asStack_28 [28];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(param_1);
  FUN_001bc4d0(auStack_78,0);
  FUN_001bacea(auStack_98);
  uVar1 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_168,param_2,uVar1);
  std::__cxx11::string::string(asStack_180);
  iVar2 = FUN_001bb6fc(auStack_98,asStack_168,auStack_78,asStack_180);
  if (iVar2 != 0) {
    FUN_001bf880(auStack_188,auStack_78);
    while( true ) {
      FUN_001bf8cc(auStack_60,auStack_78);
      iVar2 = FUN_0022e5a8(auStack_188,auStack_60);
      if (iVar2 == 0) break;
      FUN_001bb984(auStack_40,auStack_188);
      FUN_001bd148(asStack_58,auStack_40);
      this = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](param_1,asStack_58);
      uVar1 = FUN_0022e5e4(auStack_188);
      FUN_001bd148(asStack_28,uVar1);
      std::__cxx11::string::operator=(this,asStack_28);
      std::__cxx11::string::~string(asStack_28);
      std::__cxx11::string::~string(asStack_58);
      FUN_001bc97e(auStack_40);
      FUN_0022e5ca(auStack_188);
    }
  }
  std::__cxx11::string::~string(asStack_180);
  std::__cxx11::stringstream::~stringstream(asStack_168);
  FUN_001bad2c(auStack_98);
  FUN_001bc97e(auStack_78);
  return param_1;
}
