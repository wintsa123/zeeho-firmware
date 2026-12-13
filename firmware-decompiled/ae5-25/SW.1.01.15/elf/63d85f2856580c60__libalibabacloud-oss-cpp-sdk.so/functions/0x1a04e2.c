// 功能：功能未能确认；可见对 AlibabaCloud::OSS::HttpClient::enable 的调用。
// 名称：FUN_001a04e2
// 地址：0x1a04e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a04e2(int param_1)

{
  HttpClient *this;

  this = (HttpClient *)
         std::
         __shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)(param_1 + 0x118));
  AlibabaCloud::OSS::HttpClient::enable(this);
  return;
}
