// 功能：创建客户端 HTTP 流：校验 onIncomingHeaders/onStreamComplete 等回调，填充 aws_http_make_request_options 并调用 aws_http_stream_new_client_request，把 HttpRequest 与连接封装进 HttpClientStream。
// 名称：NewClientStream
// 地址：0x3f658a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::NewClientStream(Aws::Crt::Http::HttpRequestOptions const&)
    */

HttpRequestOptions *
Aws::Crt::Http::HttpClientConnection::NewClientStream(HttpRequestOptions *param_1)

{
  bool bVar1;
  HttpClientStream *this;
  int iVar2;
  int in_r1;
  undefined4 *in_r2;
  aws_allocator *paVar3;
  undefined4 uVar4;
  __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  code *local_54;
  code *local_50;
  code *local_4c;
  code *local_44;
  shared_ptr asStack_2c [8];
  StlAllocator<Aws::Crt::Http::HttpClientStream> aSStack_24 [4];
  shared_ptr asStack_20 [8];
  aws_allocator *local_18;
  HttpClientStream *local_14;

  bVar1 = std::function::operator_cast_to_bool((function *)(in_r2 + 1));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("requestOptions.onIncomingHeaders",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/http/HttpConnection.cpp"
                     ,0xc2);
  }
  bVar1 = std::function::operator_cast_to_bool((function *)(in_r2 + 0xd));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("requestOptions.onStreamComplete",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/source/http/HttpConnection.cpp"
                     ,0xc3);
  }
  memset(&local_60,0,0x30);
  local_60 = 0x30;
  local_5c = HttpMessage::GetUnderlyingMessage((HttpMessage *)*in_r2);
  local_4c = HttpStream::s_onIncomingBody;
  local_54 = HttpStream::s_onIncomingHeaders;
  local_50 = HttpStream::s_onIncomingHeaderBlockDone;
  local_44 = HttpStream::s_onStreamComplete;
  local_14 = (HttpClientStream *)aws_mem_acquire(*(undefined4 *)(in_r1 + 0x10),100);
  if (local_14 == (void *)0x0) {
    uVar4 = aws_last_error();
    *(undefined4 *)(in_r1 + 0x14) = uVar4;
    std::shared_ptr<Aws::Crt::Http::HttpClientStream>::shared_ptr((_func_decltype_nullptr *)param_1)
    ;
  }
  else {
    std::enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::shared_from_this();
    this = operator_new(100,local_14);
    HttpClientStream::HttpClientStream(this,asStack_2c);
    local_14 = this;
    std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::~shared_ptr
              ((shared_ptr<Aws::Crt::Http::HttpClientConnection> *)asStack_2c);
    paVar3 = *(aws_allocator **)(in_r1 + 0x10);
    local_18 = paVar3;
    StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator(aSStack_24,paVar3);
    FUN_003f6e5c(a_Stack_68,local_14,paVar3,aSStack_24);
    StlAllocator<Aws::Crt::Http::HttpClientStream>::~StlAllocator(aSStack_24);
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_68);
    std::function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)>::operator=
              ((function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> *)(iVar2 + 0x38),
               (function *)(in_r2 + 9));
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_68);
    std::
    function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
    ::operator=((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
                 *)(iVar2 + 0x18),(function *)(in_r2 + 1));
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_68);
    std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::operator=
              ((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *)(iVar2 + 0x28),
               (function *)(in_r2 + 5));
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_68);
    std::function<void(Aws::Crt::Http::HttpStream&,int)>::operator=
              ((function<void(Aws::Crt::Http::HttpStream&,int)> *)(iVar2 + 0x48),
               (function *)(in_r2 + 0xd));
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_68);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(in_r1 + 0x10);
    local_58 = std::
               __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_68);
    local_58 = local_58 + 0x58;
    uVar4 = *(undefined4 *)(in_r1 + 0xc);
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_68);
    uVar4 = aws_http_connection_make_request(uVar4,&local_60);
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_68);
    if (*(int *)(iVar2 + 0xc) == 0) {
      std::shared_ptr<Aws::Crt::Http::HttpClientStream>::shared_ptr
                ((_func_decltype_nullptr *)asStack_20);
      std::shared_ptr<Aws::Crt::Http::HttpClientStream>::operator=
                ((shared_ptr<Aws::Crt::Http::HttpClientStream> *)a_Stack_68,asStack_20);
      std::shared_ptr<Aws::Crt::Http::HttpClientStream>::~shared_ptr
                ((shared_ptr<Aws::Crt::Http::HttpClientStream> *)asStack_20);
      uVar4 = aws_last_error();
      *(undefined4 *)(in_r1 + 0x14) = uVar4;
      std::shared_ptr<Aws::Crt::Http::HttpClientStream>::shared_ptr
                ((_func_decltype_nullptr *)param_1);
    }
    else {
      std::shared_ptr<Aws::Crt::Http::HttpClientStream>::shared_ptr
                ((shared_ptr<Aws::Crt::Http::HttpClientStream> *)param_1,(shared_ptr *)a_Stack_68);
    }
    std::shared_ptr<Aws::Crt::Http::HttpClientStream>::~shared_ptr
              ((shared_ptr<Aws::Crt::Http::HttpClientStream> *)a_Stack_68);
  }
  return param_1;
}
