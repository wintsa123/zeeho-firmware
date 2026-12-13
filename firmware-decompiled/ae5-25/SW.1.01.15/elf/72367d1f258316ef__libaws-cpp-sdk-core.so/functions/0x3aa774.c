// 功能：构造 DefaultEndpointProvider 对象。
// 名称：DefaultEndpointProvider
// 地址：0x3aa774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,
   Aws::Endpoint::BuiltInParameters,
   Aws::Endpoint::ClientContextParameters>::DefaultEndpointProvider(char const*, unsigned int) */

DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
* __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
::DefaultEndpointProvider
          (DefaultEndpointProvider<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
           *this,char *param_1,uint param_2)

{
  bool bVar1;
  uchar *puVar2;
  aws_allocator *paVar3;
  int iVar4;
  ostringstream aoStack_ec [200];
  Crt aCStack_24 [8];
  Crt aCStack_1c [8];
  int *local_14;

  EndpointProviderBase<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
  ::EndpointProviderBase
            ((EndpointProviderBase<Aws::Client::GenericClientConfiguration<false>,Aws::Endpoint::BuiltInParameters,Aws::Endpoint::ClientContextParameters>
              *)this);
  *(undefined ***)this = &PTR__DefaultEndpointProvider_0065faa0;
  Crt::ByteCursorFromArray(aCStack_24,(uchar *)param_1,param_2);
  puVar2 = (uchar *)AWSPartitions::GetPartitionsBlob();
  Crt::ByteCursorFromArray(aCStack_1c,puVar2,0x9de);
  paVar3 = (aws_allocator *)Crt::ApiAllocator();
  Crt::Endpoints::RuleEngine::RuleEngine
            ((RuleEngine *)(this + 4),(aws_byte_cursor *)aCStack_24,(aws_byte_cursor *)aCStack_1c,
             paVar3);
  ClientContextParameters::ClientContextParameters((ClientContextParameters *)(this + 8));
  BuiltInParameters::BuiltInParameters((BuiltInParameters *)(this + 0x18));
  bVar1 = Crt::Endpoints::RuleEngine::operator_cast_to_bool((RuleEngine *)(this + 4));
  if (!bVar1) {
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar4 = (**(code **)(*local_14 + 8))(local_14), iVar4 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_ec);
      std::operator<<((ostream *)aoStack_ec,"Invalid CRT Rule Engine state");
      (**(code **)(*local_14 + 0x14))
                (local_14,1,"Aws::Endpoint::DefaultEndpointProvider",aoStack_ec);
      std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
    }
  }
  return this;
}
