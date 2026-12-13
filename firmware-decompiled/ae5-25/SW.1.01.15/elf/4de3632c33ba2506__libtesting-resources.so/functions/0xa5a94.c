// 功能：功能未能确认；可见对 vector、testing::internal::SkipComma 的调用。
// 名称：FUN_000a5a94
// 地址：0xa5a94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_000a5a94(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
            undefined4 param_2)

{
  char *local_40;
  internal aiStack_38 [24];
  internal aiStack_20 [24];

  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(param_1);
  for (local_40 = (char *)FUN_000a5a6a(param_2); local_40 != (char *)0x0;
      local_40 = (char *)testing::internal::SkipComma(local_40)) {
    testing::internal::GetPrefixUntilComma_abi_cxx11_(aiStack_20,local_40);
    testing::internal::StripTrailingSpaces(aiStack_38,aiStack_20);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              (param_1,(string *)aiStack_38);
    std::__cxx11::string::~string((string *)aiStack_38);
    std::__cxx11::string::~string((string *)aiStack_20);
  }
  return param_1;
}
