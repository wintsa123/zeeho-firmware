// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::HttpClient::isEnable，读写参数对象字段，返回处理结果。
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
