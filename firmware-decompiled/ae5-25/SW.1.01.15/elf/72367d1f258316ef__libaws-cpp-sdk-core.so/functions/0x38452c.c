// 功能：ClientContextParameters 设置辅助：遍历参数表按名称判断键是否存在，返回是否已存在。
// 名称：FUN_0038452c
// 地址：0x38452c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0038452c(EndpointParameter *param_1,EndpointParameter *param_2)

{
  string *psVar1;
  string *psVar2;
  undefined4 uVar3;

  psVar1 = (string *)Aws::Endpoint::EndpointParameter::GetName_abi_cxx11_(param_2);
  psVar2 = (string *)Aws::Endpoint::EndpointParameter::GetName_abi_cxx11_(param_1);
  uVar3 = std::operator==(psVar1,psVar2);
  return uVar3;
}
