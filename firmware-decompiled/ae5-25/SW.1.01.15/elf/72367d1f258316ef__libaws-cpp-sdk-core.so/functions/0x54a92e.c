// 功能：调用 aws_profile_collection_get_section 并返回其结果。
// 名称：aws_profile_collection_get_profile
// 地址：0x54a92e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_collection_get_profile(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = aws_profile_collection_get_section(param_1,0,param_2);
  return uVar1;
}
