// 功能：将调用转交给 aws_profile_collection_release。
// 名称：aws_profile_collection_destroy
// 地址：0x54a8da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_profile_collection_destroy(undefined4 param_1)

{
  aws_profile_collection_release(param_1);
  return;
}
