// 功能：功能未能确认；可见对 GetPayload、std::__cxx11::string::string 的调用。
// 名称：GetResource[abi:cxx11]
// 地址：0x32d7ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::GetResource[abi:cxx11](char const*, char const*, char
   const*) const */

char * Aws::Internal::AWSHttpResourceClient::GetResource_abi_cxx11_
                 (char *param_1,char *param_2,char *param_3)

{
  string *psVar1;
  undefined4 in_r3;
  AmazonWebServiceResult<std::__cxx11::string> aAStack_44 [56];

  (**(code **)(*(int *)param_2 + 0xc))(aAStack_44,param_2,param_3,in_r3);
  psVar1 = (string *)AmazonWebServiceResult<std::__cxx11::string>::GetPayload(aAStack_44);
  std::__cxx11::string::string((string *)param_1,psVar1);
  AmazonWebServiceResult<std::__cxx11::string>::~AmazonWebServiceResult(aAStack_44);
  return param_1;
}
