// 功能：S3Client：执行赋值操作。
// 名称：operator=
// 地址：0x228b4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::S3Client&&) */

S3Client * __thiscall Aws::S3::S3Client::operator=(S3Client *this,S3Client *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;
  Aws aAStack_44 [8];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_3c [8];
  function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
  afStack_34 [8];
  string asStack_2c [27];
  bool local_11;

  if (param_1 != this) {
    Client::AWSClient::GetCredentialsProvider();
    std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
    operator()(afStack_34,param_1 + 0x32c);
    Aws::Region::ComputeSignerRegion(asStack_2c);
    local_11 = false;
    MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
              (aAStack_44,"S3Client",asStack_3c,afStack_34,"s3",asStack_2c,param_1 + 0x324,&local_11
              );
    std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::operator=
              ((shared_ptr<Aws::Auth::AWSAuthSignerProvider> *)(this + 0x24),aAStack_44);
    std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>::~shared_ptr
              ((shared_ptr<Aws::Auth::S3ExpressSignerProvider> *)aAStack_44);
    std::__cxx11::string::~string(asStack_2c);
    std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::~shared_ptr
              ((shared_ptr<Aws::S3::S3ExpressIdentityProvider> *)afStack_34);
    std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_3c);
    ptVar1 = std::move<Aws::S3::S3ClientConfiguration&>((S3ClientConfiguration *)(param_1 + 0xf8));
    S3ClientConfiguration::operator=
              ((S3ClientConfiguration *)(this + 0xf8),(S3ClientConfiguration *)ptVar1);
    ptVar2 = std::move<std::shared_ptr<Aws::Utils::Threading::Executor>&>(param_1 + 0x33c);
    std::shared_ptr<Aws::Utils::Threading::Executor>::operator=
              ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x33c),ptVar2);
    ptVar3 = std::
             move<std::shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>&>
                       (param_1 + 0x344);
    std::
    shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
    ::operator=((shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
                 *)(this + 0x344),ptVar3);
    init(this,(S3ClientConfiguration *)(this + 0xf8));
  }
  return this;
}
