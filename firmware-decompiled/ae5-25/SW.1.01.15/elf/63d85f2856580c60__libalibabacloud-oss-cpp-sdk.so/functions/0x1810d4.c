// 功能：功能未能确认；函数体调用了 FUN_00181b04。
// 名称：FUN_001810d4
// 地址：0x1810d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001810d4(undefined4 *param_1,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  string *psVar1;
  shared_ptr *psVar2;
  ClientConfiguration *pCVar3;

  *param_1 = 0;
  psVar1 = std::forward<std::__cxx11::string_const&>(param_3);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&>(param_4);
  pCVar3 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_5);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::OssClientImpl,std::allocator<AlibabaCloud::OSS::OssClientImpl>,std::__cxx11::string_const&,std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>const&,AlibabaCloud::OSS::ClientConfiguration_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2,psVar1,
             psVar2,pCVar3);
  FUN_00181b04(param_1,*param_1);
  return param_1;
}
