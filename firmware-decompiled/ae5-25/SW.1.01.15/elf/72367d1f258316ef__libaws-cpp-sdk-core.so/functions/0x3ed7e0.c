// 功能：功能未能确认；可见对 ApiHandle::GetOrCreateStaticDefaultClientBootstrap、Io::ClientBootstrap::GetUnderlyingHandle 的调用。
// 名称：CreateCredentialsProviderX509
// 地址：0x3ed7e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderX509(Aws::Crt::Auth::CredentialsProviderX509Config
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderX509
          (CredentialsProvider *this,CredentialsProviderX509Config *param_1,aws_allocator *param_2)

{
  ClientBootstrap *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 local_80;
  undefined4 uStack_7c;
  aws_allocator *local_74;
  CredentialsProviderX509Config *local_70;
  CredentialsProvider *local_6c;
  aws_http_proxy_options aaStack_68 [44];
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  aws_http_proxy_options *local_14;
  HttpClientConnectionProxyOptions *local_c;

  local_74 = param_2;
  local_70 = param_1;
  local_6c = this;
  memset(auStack_3c,0,0x30);
  if (*(int *)local_70 == 0) {
    this_00 = (ClientBootstrap *)ApiHandle::GetOrCreateStaticDefaultClientBootstrap();
    local_34 = Io::ClientBootstrap::GetUnderlyingHandle(this_00);
  }
  else {
    local_34 = Io::ClientBootstrap::GetUnderlyingHandle(*(ClientBootstrap **)local_70);
  }
  local_30 = Io::TlsConnectionOptions::GetUnderlyingHandle((TlsConnectionOptions *)(local_70 + 4));
  uVar1 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          c_str((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                (local_70 + 0x34));
  aws_byte_cursor_from_c_str(&local_80,uVar1);
  local_2c = local_80;
  uStack_28 = uStack_7c;
  uVar1 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          c_str((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                (local_70 + 0x50));
  aws_byte_cursor_from_c_str(&local_80,uVar1);
  local_24 = local_80;
  uStack_20 = uStack_7c;
  uVar1 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          c_str((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                (local_70 + 0x6c));
  aws_byte_cursor_from_c_str(&local_80,uVar1);
  local_1c = local_80;
  uStack_18 = uStack_7c;
  memset(aaStack_68,0,0x2c);
  iVar2 = Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::has_value
                    ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)(local_70 + 0x88)
                    );
  if (iVar2 != 0) {
    local_c = (HttpClientConnectionProxyOptions *)
              Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value
                        ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)
                         (local_70 + 0x88));
    Http::HttpClientConnectionProxyOptions::InitializeRawProxyOptions(local_c,aaStack_68);
    local_14 = aaStack_68;
  }
  uVar1 = aws_credentials_provider_new_x509(local_74,auStack_3c);
  FUN_003ed3f8(local_6c,uVar1,local_74);
  return local_6c;
}
