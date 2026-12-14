// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 vector，读写参数对象字段，返回处理结果。
// 名称：FUN_00267cb4
// 地址：0x267cb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00267cb4(undefined4 param_1,int *param_2)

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
