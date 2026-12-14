// 功能：实现 OverrideEndpoint：处理相关业务逻辑；调用 Aws::S3::S3Client::OverrideEndpoint、Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream、std::__cxx11::ostringstream::~ostringstream，使用字符串 "Unexpected nullptr: m_endpointProvider"，并访问全局量 DAT_003248cc，根…
// 名称：OverrideEndpoint
// 地址：0x22988c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::OverrideEndpoint(std::__cxx11::string const&) */

void __thiscall Aws::S3::S3Client::OverrideEndpoint(S3Client *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  bVar1 = std::operator==(this + 0x344,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_dc);
      std::operator<<((ostream *)aoStack_dc,"Unexpected nullptr: m_endpointProvider");
      (**(code **)(*local_14 + 0x14))(local_14,1,&DAT_003248cc,aoStack_dc);
      std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
    }
  }
  else {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 0x344));
    (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
  }
  return;
}
