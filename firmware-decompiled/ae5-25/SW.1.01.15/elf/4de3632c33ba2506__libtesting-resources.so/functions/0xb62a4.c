// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_000b62a4
// 地址：0xb62a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

char * FUN_000b62a4(char *param_1,int param_2,char param_3)

{
  int iVar1;
  char *pcVar2;
  string asStack_64 [24];
  string asStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  char *local_18;
  size_t local_14;

  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    pcVar2 = (char *)0x0;
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"--",aaStack_1c);
    std::operator+(asStack_4c,(char *)asStack_34);
    std::operator+(asStack_64,(char *)asStack_4c);
    std::__cxx11::string::~string(asStack_4c);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    local_14 = std::__cxx11::string::length();
    pcVar2 = (char *)std::__cxx11::string::c_str();
    iVar1 = strncmp(param_1,pcVar2,local_14);
    if (iVar1 == 0) {
      local_18 = param_1 + local_14;
      if ((param_3 == '\0') || (*local_18 != '\0')) {
        if (*local_18 == '=') {
          pcVar2 = local_18 + 1;
        }
        else {
          pcVar2 = (char *)0x0;
        }
      }
      else {
        pcVar2 = local_18;
      }
    }
    else {
      pcVar2 = (char *)0x0;
    }
    std::__cxx11::string::~string(asStack_64);
  }
  return pcVar2;
}
