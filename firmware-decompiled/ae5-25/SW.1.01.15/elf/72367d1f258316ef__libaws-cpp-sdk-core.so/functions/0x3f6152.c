// 功能：创建 HTTP 客户端连接：校验 setup/shutdown 回调与代理/TLS 配置，填写 aws_http_client_connection_options 并调用 aws_http_connection_new_http_client_connection，保存回调数据供后续事件使用。
// 名称：CreateConnection
// 地址：0x3f6152
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::CreateConnection(Aws::Crt::Http::HttpClientConnectionOptions
   const&, aws_allocator*) */

bool Aws::Crt::Http::HttpClientConnection::CreateConnection
               (HttpClientConnectionOptions *param_1,aws_allocator *param_2)

{
  bool bVar1;
  TlsConnectionOptions *pTVar2;
  int iVar3;
  ClientBootstrap *this;
  undefined4 uVar4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  aws_allocator *local_c8;
  HttpClientConnectionOptions *local_c4;
  aws_http_proxy_options aaStack_bc [44];
  undefined4 local_90;
  aws_allocator *local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  aws_http_proxy_options *local_70;
  HttpClientConnectionOptions local_58;
  undefined4 local_54;
  ConnectionCallbackData *local_50;
  code *local_4c;
  code *local_48;
  int *local_24;
  HttpClientConnectionProxyOptions *local_20;
  ConnectionCallbackData *local_1c;
  int *local_18;
  int local_14;

  local_c8 = param_2;
  local_c4 = param_1;
  bVar1 = std::function::operator_cast_to_bool((function *)(param_1 + 8));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connectionOptions.OnConnectionSetupCallback",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/http/HttpConnection.cpp"
                     ,0x60);
  }
  bVar1 = std::function::operator_cast_to_bool((function *)(local_c4 + 0x18));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connectionOptions.OnConnectionShutdownCallback",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/http/HttpConnection.cpp"
                     ,0x61);
  }
  bVar1 = Crt::Optional::operator_cast_to_bool((Optional *)(local_c4 + 0x5c));
  if (bVar1) {
    pTVar2 = (TlsConnectionOptions *)
             Optional<Aws::Crt::Io::TlsConnectionOptions>::operator*
                       ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(local_c4 + 0x5c));
    bVar1 = Io::TlsConnectionOptions::operator_cast_to_bool(pTVar2);
    if (bVar1) goto LAB_003f61e2;
    bVar1 = true;
  }
  else {
LAB_003f61e2:
    bVar1 = false;
  }
  if (bVar1) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 == (int *)0x0) ||
       (iVar3 = (**(code **)(*local_24 + 4))(local_24,0x800), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)*local_24)
                (local_24,2,0x800,
                 "Cannot create HttpClientConnection: connectionOptions contains invalid TlsOptions."
                );
    }
    FUN_003f5e88(0x22);
    return false;
  }
  bVar1 = Crt::Optional::operator_cast_to_bool((Optional *)(local_c4 + 0x90));
  if (bVar1) {
    local_14 = Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value
                         ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)
                          (local_c4 + 0x90));
    bVar1 = Crt::Optional::operator_cast_to_bool((Optional *)(local_14 + 0x20));
    if (bVar1) {
      pTVar2 = (TlsConnectionOptions *)
               Optional<Aws::Crt::Io::TlsConnectionOptions>::operator*
                         ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(local_14 + 0x20));
      bVar1 = Io::TlsConnectionOptions::operator_cast_to_bool(pTVar2);
      if (bVar1) goto LAB_003f6292;
      bVar1 = true;
    }
    else {
LAB_003f6292:
      bVar1 = false;
    }
    if (bVar1) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 == (int *)0x0) ||
         (iVar3 = (**(code **)(*local_18 + 4))(local_18,0x800), iVar3 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        (**(code **)*local_18)
                  (local_18,2,0x800,
                   "Cannot create HttpClientConnection: connectionOptions has ProxyOptions that contain invalid TlsOptions."
                  );
      }
      FUN_003f5e88(0x22);
      return false;
    }
  }
  local_1c = New<Aws::Crt::Http::ConnectionCallbackData,aws_allocator*&>(local_c8,&local_c8);
  if (local_1c == (ConnectionCallbackData *)0x0) {
    return false;
  }
  std::function<void(Aws::Crt::Http::HttpClientConnection&,int)>::operator=
            ((function<void(Aws::Crt::Http::HttpClientConnection&,int)> *)(local_1c + 0x1c),
             (function *)(local_c4 + 0x18));
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::operator=
            ((function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *)
             (local_1c + 0xc),(function *)(local_c4 + 8));
  memset(&local_90,0,0x68);
  local_90 = 0x68;
  if (local_88 == 0) {
    this = (ClientBootstrap *)ApiHandle::GetOrCreateStaticDefaultClientBootstrap();
    local_88 = Io::ClientBootstrap::GetUnderlyingHandle(this);
  }
  else {
    local_88 = Io::ClientBootstrap::GetUnderlyingHandle(*(ClientBootstrap **)local_c4);
  }
  bVar1 = Crt::Optional::operator_cast_to_bool((Optional *)(local_c4 + 0x5c));
  if (bVar1) {
    pTVar2 = (TlsConnectionOptions *)
             Optional<Aws::Crt::Io::TlsConnectionOptions>::operator*
                       ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(local_c4 + 0x5c));
    bVar1 = Io::TlsConnectionOptions::operator_cast_to_bool(pTVar2);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("*connectionOptions.TlsOptions",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/http/HttpConnection.cpp"
                       ,0x94);
    }
    pTVar2 = (TlsConnectionOptions *)
             Optional<Aws::Crt::Io::TlsConnectionOptions>::operator->
                       ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(local_c4 + 0x5c));
    local_74 = Io::TlsConnectionOptions::GetUnderlyingHandle(pTVar2);
  }
  local_8c = local_c8;
  local_50 = local_1c;
  uVar4 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
          c_str((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                (local_c4 + 0x28));
  aws_byte_cursor_from_c_str(&local_d0,uVar4);
  local_84 = local_d0;
  uStack_80 = uStack_cc;
  local_7c = *(undefined4 *)(local_c4 + 0x44);
  local_54 = *(undefined4 *)(local_c4 + 4);
  local_78 = Io::SocketOptions::GetImpl((SocketOptions *)(local_c4 + 0x48));
  local_4c = s_onClientConnectionSetup;
  local_48 = s_onClientConnectionShutdown;
  local_58 = local_c4[0x130];
  memset(aaStack_bc,0,0x2c);
  bVar1 = Crt::Optional::operator_cast_to_bool((Optional *)(local_c4 + 0x90));
  if (!bVar1) goto LAB_003f64b6;
  local_20 = (HttpClientConnectionProxyOptions *)
             Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value
                       ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)
                        (local_c4 + 0x90));
  bVar1 = Crt::Optional::operator_cast_to_bool((Optional *)(local_20 + 0x20));
  if (bVar1) {
    pTVar2 = (TlsConnectionOptions *)
             Optional<Aws::Crt::Io::TlsConnectionOptions>::operator*
                       ((Optional<Aws::Crt::Io::TlsConnectionOptions> *)(local_20 + 0x20));
    bVar1 = Io::TlsConnectionOptions::operator_cast_to_bool(pTVar2);
    if (bVar1) goto LAB_003f648a;
    bVar1 = true;
  }
  else {
LAB_003f648a:
    bVar1 = false;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!proxyOpts.TlsOptions || *proxyOpts.TlsOptions",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/http/HttpConnection.cpp"
                     ,0xaa);
  }
  HttpClientConnectionProxyOptions::InitializeRawProxyOptions(local_20,aaStack_bc);
  local_70 = aaStack_bc;
LAB_003f64b6:
  iVar3 = aws_http_client_connect(&local_90);
  if (iVar3 != 0) {
    Delete<Aws::Crt::Http::ConnectionCallbackData>(local_1c,local_c8);
  }
  return iVar3 == 0;
}
