// 功能：客户端连接关闭回调：从回调数据弱引用 lock 出 HttpClientConnection，调用 shutdown std::function(connection,error_code)，随后 Delete<ConnectionCallbackData>。
// 名称：s_onClientConnectionShutdown
// 地址：0x3f60ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::s_onClientConnectionShutdown(aws_http_connection*, int,
   void*) */

void Aws::Crt::Http::HttpClientConnection::s_onClientConnectionShutdown
               (aws_http_connection *param_1,int param_2,void *param_3)

{
  bool bVar1;
  HttpClientConnection *pHVar2;
  function<void(Aws::Crt::Http::HttpClientConnection&,int)> *this;
  __shared_ptr a_Stack_1c [8];
  ConnectionCallbackData *local_14;

  local_14 = param_3;
  std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1c);
  if (bVar1) {
    this = (function<void(Aws::Crt::Http::HttpClientConnection&,int)> *)(local_14 + 0x1c);
    pHVar2 = (HttpClientConnection *)
             std::
             __shared_ptr_access<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*((__shared_ptr_access<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)a_Stack_1c);
    std::function<void(Aws::Crt::Http::HttpClientConnection&,int)>::operator()(this,pHVar2,param_2);
  }
  std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::~shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpClientConnection> *)a_Stack_1c);
  Delete<Aws::Crt::Http::ConnectionCallbackData>(local_14,*(aws_allocator **)(local_14 + 8));
  return;
}
