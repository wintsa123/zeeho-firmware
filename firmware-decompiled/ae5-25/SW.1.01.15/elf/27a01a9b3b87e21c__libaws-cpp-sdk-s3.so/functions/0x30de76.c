// 功能：实现 DeleteArray<std::__cxx11::string>：清理、释放相关资源或注销对象；调用 Aws::DeleteArray<std::__cxx11::string >、Aws::DeleteArray<std::__cxx11::string>、ShouldDestroyArrayMembers<std::__cxx11::string>、std::max<unsigned_int>、std::__cxx11::string::~string，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DeleteArray<std::__cxx11::string>
// 地址：0x30de76
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<std::__cxx11::string >(std::__cxx11::string*) */

void Aws::DeleteArray<std::__cxx11::string>(string *param_1)

{
  uint *puVar1;
  uint local_28 [3];
  string *local_1c;
  uint local_18;
  undefined1 local_11;
  int local_10;
  string *local_c;

  if (param_1 != (string *)0x0) {
    local_11 = ShouldDestroyArrayMembers<std::__cxx11::string>();
    local_c = (string *)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 4;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = param_1 + -local_18;
      local_28[2] = *(uint *)local_1c;
      for (local_10 = local_28[2]; local_10 != 0; local_10 = local_10 + -1) {
        std::__cxx11::string::~string(param_1 + local_10 * 0x18 + -0x18);
      }
      local_c = local_1c;
    }
    else {
      local_c = param_1;
    }
    Aws::Free(local_c);
  }
  return;
}
