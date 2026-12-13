// 功能：功能未能确认；可见对 vector、std::__cxx11::string::size 的调用。
// 名称：FUN_000a90e6
// 地址：0xa90e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_000a90e6(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,uint param_2
            )

{
  bool bVar1;
  char *pcVar2;
  string asStack_48 [24];
  string asStack_30 [24];
  int local_18;
  char local_11;
  uint local_10;
  int local_c;

  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(param_1);
  local_c = 0;
  local_10 = std::__cxx11::string::size();
  if (((local_10 < 3) ||
      (pcVar2 = (char *)std::__cxx11::string::operator[](param_2), *pcVar2 != '\"')) ||
     (pcVar2 = (char *)std::__cxx11::string::operator[](param_2), *pcVar2 != '\"')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_c = local_c + 1;
    local_10 = local_10 - 1;
  }
  local_11 = '\0';
  for (local_18 = local_c; local_18 + 1U < local_10; local_18 = local_18 + 1) {
    if (local_11 == '\0') {
      pcVar2 = (char *)std::__cxx11::string::operator[](param_2);
      local_11 = *pcVar2 == '\\';
    }
    else {
      local_11 = '\0';
      pcVar2 = (char *)std::__cxx11::string::operator[](param_2);
      if (*pcVar2 == 'n') {
        std::__cxx11::string::substr((uint)asStack_48,param_2);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  (param_1,asStack_48);
        std::__cxx11::string::~string(asStack_48);
        local_c = local_18 + 1;
      }
    }
  }
  std::__cxx11::string::substr((uint)asStack_30,param_2);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            (param_1,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  return param_1;
}
