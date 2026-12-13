// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：ParseArgs
// 地址：0x9f4dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::ParseArgs(int, char**) */

void Aws::Testing::ParseArgs(int param_1,char **param_2)

{
  int iVar1;
  char *pcVar2;
  string asStack_64 [24];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  int local_14;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,"--aws_resource_prefix=",aaStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  for (local_14 = 1; local_14 < param_1; local_14 = local_14 + 1) {
    pcVar2 = param_2[local_14];
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_64,pcVar2,aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    iVar1 = std::__cxx11::string::find(asStack_64,(uint)asStack_4c);
    if (iVar1 == 0) {
      std::__cxx11::string::length();
      std::__cxx11::string::substr((uint)asStack_2c,(uint)asStack_64);
      std::__cxx11::string::operator=(asStack_64,asStack_2c);
      std::__cxx11::string::~string(asStack_2c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      SetAwsResourcePrefix(pcVar2);
    }
    std::__cxx11::string::~string(asStack_64);
  }
  std::__cxx11::string::~string(asStack_4c);
  return;
}
