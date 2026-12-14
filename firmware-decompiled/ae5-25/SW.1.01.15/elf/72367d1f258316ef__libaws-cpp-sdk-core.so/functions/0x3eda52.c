// 功能：创建 Cognito 凭证提供器：将配置中的身份提供器名称/令牌对、可选 endpoint 等转换为 C 结构并调用 aws_credentials_provider_new_cognito。
// 名称：CreateCredentialsProviderCognito
// 地址：0x3eda52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderCognito(Aws::Crt::Auth::CredentialsProviderCognitoConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderCognito
          (CredentialsProvider *this,CredentialsProviderCognitoConfig *param_1,
          aws_allocator *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this_00;
  ClientBootstrap *this_01;
  undefined4 local_c0;
  undefined4 uStack_bc;
  aws_allocator *local_b4;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *local_b0;
  CredentialsProvider *local_ac;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  aws_http_proxy_options aaStack_8c [44];
  vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
  avStack_60 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  aws_http_proxy_options *local_1c;
  HttpClientConnectionProxyOptions *local_14;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *local_10;
  vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>
  *local_c;

  local_b4 = param_2;
  local_b0 = (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1;
  local_ac = this;
  memset(auStack_48,0,0x34);
  uVar2 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          c_str(local_b0);
  aws_byte_cursor_from_c_str(&local_c0,uVar2);
  local_40 = local_c0;
  uStack_3c = uStack_bc;
  uVar2 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          c_str(local_b0 + 0x1c);
  aws_byte_cursor_from_c_str(&local_c0,uVar2);
  local_38 = local_c0;
  uStack_34 = uStack_bc;
  memset(&local_50,0,8);
  iVar3 = Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
          ::has_value((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                       *)(local_b0 + 0x4c));
  if (iVar3 != 0) {
    this_00 = (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
              Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
              ::value((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                       *)(local_b0 + 0x4c));
    uVar2 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
            c_str(this_00);
    aws_byte_cursor_from_c_str(&local_c0,uVar2);
    local_50 = local_c0;
    uStack_4c = uStack_bc;
    local_28 = &local_50;
  }
  std::
  vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
  ::vector(avStack_60);
  iVar3 = Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
          ::has_value((Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                       *)(local_b0 + 0x38));
  if (iVar3 != 0) {
    local_c = (vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>
               *)Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                 ::value((Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                          *)(local_b0 + 0x38));
    local_90 = std::
               vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>
               ::begin(local_c);
    local_94 = std::
               vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>
               ::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_90,(__normal_iterator *)&local_94), bVar1)
    {
      local_10 = (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                 __gnu_cxx::
                 __normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                 ::operator*((__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                              *)&local_90);
      memset(&local_a4,0,0x10);
      uVar2 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
              c_str(local_10);
      aws_byte_cursor_from_c_str(&local_c0,uVar2);
      local_a4 = local_c0;
      uStack_a0 = uStack_bc;
      uVar2 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
              c_str(local_10 + 0x1c);
      aws_byte_cursor_from_c_str(&local_c0,uVar2);
      local_9c = local_c0;
      uStack_98 = uStack_bc;
      std::
      vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
      ::push_back(avStack_60,(aws_cognito_identity_provider_token_pair *)&local_a4);
      __gnu_cxx::
      __normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
      ::operator++((__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                    *)&local_90);
    }
    local_2c = std::
               vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
               ::size(avStack_60);
    local_30 = std::
               vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
               ::data(avStack_60);
  }
  if (*(int *)(local_b0 + 0x6c) == 0) {
    this_01 = (ClientBootstrap *)ApiHandle::GetOrCreateStaticDefaultClientBootstrap();
    local_24 = Io::ClientBootstrap::GetUnderlyingHandle(this_01);
  }
  else {
    local_24 = Io::ClientBootstrap::GetUnderlyingHandle(*(ClientBootstrap **)(local_b0 + 0x6c));
  }
  local_20 = Io::TlsContext::GetUnderlyingHandle((TlsContext *)(local_b0 + 0x70));
  memset(aaStack_8c,0,0x2c);
  iVar3 = Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::has_value
                    ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)(local_b0 + 0x7c)
                    );
  if (iVar3 != 0) {
    local_14 = (HttpClientConnectionProxyOptions *)
               Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value
                         ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)
                          (local_b0 + 0x7c));
    Http::HttpClientConnectionProxyOptions::InitializeRawProxyOptions(local_14,aaStack_8c);
    local_1c = aaStack_8c;
  }
  uVar2 = aws_credentials_provider_new_cognito_caching(local_b4,auStack_48);
  FUN_003ed3f8(local_ac,uVar2,local_b4);
  std::
  vector<aws_cognito_identity_provider_token_pair,Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>>
  ::~vector(avStack_60);
  return local_ac;
}
