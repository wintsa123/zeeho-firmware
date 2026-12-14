// 功能：把 HttpClientConnectionProxyOptions 转成原始 aws_http_proxy_options：清零结构，拷贝 host/port、可选 TLS 连接句柄和代理策略，初始化代理策略和认证信息。
// 名称：InitializeRawProxyOptions
// 地址：0x3f6cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnectionProxyOptions::InitializeRawProxyOptions(aws_http_proxy_options&)
   const */

void __thiscall
Aws::Crt::Http::HttpClientConnectionProxyOptions::InitializeRawProxyOptions
          (HttpClientConnectionProxyOptions *this,aws_http_proxy_options *param_1)

{
  aws_http_proxy_options *paVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  TlsConnectionOptions *this_00;
  HttpProxyStrategy *this_01;
  char *pcVar5;
  undefined4 local_20;
  undefined4 uStack_1c;
  aws_http_proxy_options *local_18;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *local_14;

  local_18 = param_1;
  local_14 = (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)this;
  memset(param_1,0,0x2c);
  *(undefined4 *)local_18 = *(undefined4 *)(local_14 + 0x54);
  uVar3 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          c_str(local_14);
  paVar1 = local_18;
  aws_byte_cursor_from_c_str(&local_20,uVar3);
  *(undefined4 *)(paVar1 + 4) = local_20;
  *(undefined4 *)(paVar1 + 8) = uStack_1c;
  *(undefined4 *)(local_18 + 0xc) = *(undefined4 *)(local_14 + 0x1c);
  iVar4 = Optional<Aws::Crt::Io::TlsConnectionOptions>::has_value
                    ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(local_14 + 0x20));
  if (iVar4 != 0) {
    this_00 = (TlsConnectionOptions *)
              Optional<Aws::Crt::Io::TlsConnectionOptions>::operator->
                        ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(local_14 + 0x20));
    uVar3 = Io::TlsConnectionOptions::GetUnderlyingHandle(this_00);
    *(undefined4 *)(local_18 + 0x10) = uVar3;
  }
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(local_14 + 0x58));
  if (bVar2) {
    this_01 = (HttpProxyStrategy *)
              std::
              __shared_ptr_access<Aws::Crt::Http::HttpProxyStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<Aws::Crt::Http::HttpProxyStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(local_14 + 0x58));
    uVar3 = HttpProxyStrategy::GetUnderlyingHandle(this_01);
    *(undefined4 *)(local_18 + 0x14) = uVar3;
  }
  if (*(int *)(local_14 + 0x60) == 1) {
    *(undefined4 *)(local_18 + 0x18) = 1;
    pcVar5 = (char *)std::__cxx11::
                     basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                               (local_14 + 100);
    paVar1 = local_18;
    ByteCursorFromCString((Crt *)&local_20,pcVar5);
    *(undefined4 *)(paVar1 + 0x1c) = local_20;
    *(undefined4 *)(paVar1 + 0x20) = uStack_1c;
    pcVar5 = (char *)std::__cxx11::
                     basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                               (local_14 + 0x80);
    paVar1 = local_18;
    ByteCursorFromCString((Crt *)&local_20,pcVar5);
    *(undefined4 *)(paVar1 + 0x24) = local_20;
    *(undefined4 *)(paVar1 + 0x28) = uStack_1c;
  }
  return;
}
