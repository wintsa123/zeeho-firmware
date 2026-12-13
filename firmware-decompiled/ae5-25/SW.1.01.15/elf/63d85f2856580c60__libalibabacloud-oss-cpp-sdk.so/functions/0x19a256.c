// 功能：功能未能确认；函数体调用了 FUN_0019aa54。
// 名称：FUN_0019a256
// 地址：0x19a256
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019a256(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::HmacSha1Signer,std::allocator<AlibabaCloud::OSS::HmacSha1Signer>>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2);
  FUN_0019aa54(param_1,*param_1);
  return param_1;
}
