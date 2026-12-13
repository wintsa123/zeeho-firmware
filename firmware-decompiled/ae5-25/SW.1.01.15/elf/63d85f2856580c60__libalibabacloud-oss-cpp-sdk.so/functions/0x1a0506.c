// 功能：功能未能确认；可见对 AlibabaCloud::OSS::HttpClient::isEnable 的调用。
// 名称：FUN_001a0506
// 地址：0x1a0506
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a0506(int param_1)

{
  HttpClient *this;
  undefined4 uVar1;

  this = (HttpClient *)
         std::
         __shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)(param_1 + 0x118));
  uVar1 = AlibabaCloud::OSS::HttpClient::isEnable(this);
  return uVar1;
}
