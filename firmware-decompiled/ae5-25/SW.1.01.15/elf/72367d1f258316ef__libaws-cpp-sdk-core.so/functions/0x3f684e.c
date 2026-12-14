// 功能：HTTP 流收到响应头回调：从回调数据取 HttpStream shared_ptr，转调用户注册的 onIncomingHeaders(stream, block, headers, count)。
// 名称：s_onIncomingHeaders
// 地址：0x3f684e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::s_onIncomingHeaders(aws_http_stream*, aws_http_header_block,
   aws_http_header const*, unsigned int, void*) */

undefined4
Aws::Crt::Http::HttpStream::s_onIncomingHeaders
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(param_5 + 4));
  uVar2 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)(param_5 + 4));
  std::
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
  ::operator()((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
                *)(iVar1 + 0x18),uVar2,param_2,param_3,param_4);
  return 0;
}
