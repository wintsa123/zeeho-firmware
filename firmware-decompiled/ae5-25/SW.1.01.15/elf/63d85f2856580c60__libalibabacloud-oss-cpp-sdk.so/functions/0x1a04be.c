// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::HttpClient::disable，读写参数对象字段。
// 名称：FUN_001a04be
// 地址：0x1a04be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a04be(int param_1)

{
  HttpClient *this;

  this = (HttpClient *)
         std::
         __shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)(param_1 + 0x118));
  AlibabaCloud::OSS::HttpClient::disable(this);
  return;
}
