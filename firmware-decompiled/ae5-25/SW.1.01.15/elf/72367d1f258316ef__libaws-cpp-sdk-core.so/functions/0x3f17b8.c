// 功能：构造 AwsSigningConfig 对象。
// 名称：AwsSigningConfig
// 地址：0x3f17b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::AwsSigningConfig(aws_allocator*) */

AwsSigningConfig * __thiscall
Aws::Crt::Auth::AwsSigningConfig::AwsSigningConfig(AwsSigningConfig *this,aws_allocator *param_1)

{
  undefined4 extraout_r1;
  DateTime aDStack_7c [112];

  ISigningConfig::ISigningConfig((ISigningConfig *)this);
  *(undefined ***)this = &PTR__AwsSigningConfig_006603a8;
  *(aws_allocator **)(this + 4) = param_1;
  std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::shared_ptr
            ((_func_decltype_nullptr *)(this + 8));
  std::shared_ptr<Aws::Crt::Auth::Credentials>::shared_ptr((_func_decltype_nullptr *)(this + 0x10));
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 200))
  ;
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 0xe4)
            );
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
             (this + 0x100));
  memset(this + 0x18,0,0xb0);
  SetSigningAlgorithm(this,0);
  SetSignatureType(this,0);
  SetShouldNormalizeUriPath(this,true);
  SetUseDoubleUriEncode(this,true);
  SetOmitSessionToken(this,false);
  SetSignedBodyHeader(this,0);
  DateTime::Now(aDStack_7c);
  SetSigningTimepoint(this,aDStack_7c);
  SetExpirationInSeconds(CONCAT44(extraout_r1,this));
  *(undefined4 *)(this + 0x18) = 1;
  return this;
}
