// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 allocator、std::__cxx11::string::string、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_，使用字符串 "DEEP_ARCHIVE_ACCESS"，根据条件分支处理，返回处理结果。
// 名称：FUN_001f31ec
// 地址：0x1f31ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_001f31ec(string *param_1,int param_2)

{
  string *psVar1;
  allocator aaStack_40 [4];
  allocator aaStack_3c [4];
  int iStack_38;

  if (param_2 == 2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"DEEP_ARCHIVE_ACCESS",aaStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    return param_1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      std::__cxx11::string::string(param_1);
      return param_1;
    }
    if (param_2 == 1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(param_1,"ARCHIVE_ACCESS",aaStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      return param_1;
    }
  }
  iStack_38 = Aws::GetEnumOverflowContainer();
  if (iStack_38 == 0) {
    std::__cxx11::string::string(param_1);
  }
  else {
    psVar1 = (string *)
             Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(iStack_38);
    std::__cxx11::string::string(param_1,psVar1);
  }
  return param_1;
}
