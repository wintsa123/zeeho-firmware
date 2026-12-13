// 功能：功能未能确认；通过 *piVar1 + 0x18 处的函数指针间接调用。
// 名称：FUN_00264404
// 地址：0x264404
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00264404(undefined4 param_1,int *param_2)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*param_2 + 0x344));
  (**(code **)(*piVar1 + 0x18))(param_1,piVar1,param_2[1]);
  return param_1;
}
