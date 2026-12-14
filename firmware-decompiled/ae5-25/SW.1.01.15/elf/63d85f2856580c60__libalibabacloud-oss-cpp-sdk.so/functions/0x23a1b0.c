// 功能：实现 value：处理相关业务逻辑；调用 allocator、std::__cxx11::string::string、std::__cxx11::istringstream::istringstream、std::__cxx11::string::~string、std::ios::fail，根据条件分支处理，返回处理结果。
// 名称：value
// 地址：0x23a1b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::value(char, int) const */

long __thiscall
std::__cxx11::regex_traits<char>::value(regex_traits<char> *this,char param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long local_fc;
  istringstream aiStack_f8 [204];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,1,param_1,aaStack_14);
  std::__cxx11::istringstream::istringstream(aiStack_f8,asStack_2c,8);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  if (param_2 == 8) {
    std::istream::operator>>((istream *)aiStack_f8,oct);
  }
  else if (param_2 == 0x10) {
    std::istream::operator>>((istream *)aiStack_f8,hex);
  }
  std::istream::operator>>((istream *)aiStack_f8,&local_fc);
  iVar1 = std::ios::fail();
  if (iVar1 == 0) {
    lVar2 = local_fc;
  }
  else {
    lVar2 = -1;
  }
  std::__cxx11::istringstream::~istringstream(aiStack_f8);
  return lVar2;
}
