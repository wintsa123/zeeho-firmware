// 功能：功能未能确认；可见对 Http::HttpClient::EnableRequestProcessing 的调用。
// 名称：EnableRequestProcessing
// 地址：0x394406
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::EnableRequestProcessing() */

void __thiscall Aws::Client::AWSClient::EnableRequestProcessing(AWSClient *this)

{
  HttpClient *this_00;

  this_00 = (HttpClient *)
            std::__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x2c));
  Http::HttpClient::EnableRequestProcessing(this_00);
  return;
}
