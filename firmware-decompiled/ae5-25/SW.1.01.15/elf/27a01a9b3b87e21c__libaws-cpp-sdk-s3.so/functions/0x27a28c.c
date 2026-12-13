// 功能：功能未能确认；可见对 vector 的调用。
// 名称：FUN_0027a28c
// 地址：0x27a28c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0027a28c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  avStack_1c [12];

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*param_2 + 0x344));
  pcVar2 = *(code **)(*piVar1 + 0x18);
  (**(code **)(*(int *)param_2[1] + 0x88))(avStack_1c,param_2[1]);
  (*pcVar2)(param_1,piVar1,avStack_1c);
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  ~vector(avStack_1c);
  return param_1;
}
