// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_002167e8
// 地址：0x2167e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_002167e8(undefined4 param_1,undefined4 param_2,string *param_3)

{
  int in_stack_0000038c;
  allocator aaStack_1c [4];

  if (in_stack_0000038c == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_3,"md5",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  else {
    Aws::S3::Model::ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              ((ChecksumAlgorithmMapper *)param_3,in_stack_0000038c);
  }
  return param_3;
}
