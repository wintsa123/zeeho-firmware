// 功能：功能未能确认；可见对 std::__cxx11::string::string、allocator 的调用。
// 名称：WriteCompact[abi:cxx11]
// 地址：0x369c5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::WriteCompact[abi:cxx11](bool) const */

string * Aws::Utils::Json::JsonView::WriteCompact_abi_cxx11_(bool param_1)

{
  string *this;
  int *in_r1;
  char in_r2;
  string asStack_2c [24];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  char *local_c;

  this = (string *)(uint)param_1;
  if (*in_r1 == 0) {
    if (in_r2 == '\0') {
      std::__cxx11::string::string(this);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(this,"{}",aaStack_14);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    }
  }
  else {
    local_c = (char *)cJSON_AS4CPP_PrintUnformatted(*in_r1);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,local_c,aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    cJSON_AS4CPP_free(local_c);
    std::__cxx11::string::string(this,asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
  }
  return this;
}
