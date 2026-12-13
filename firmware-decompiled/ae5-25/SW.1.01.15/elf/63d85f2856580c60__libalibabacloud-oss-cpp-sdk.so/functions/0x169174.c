// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>
// 地址：0x169174
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>
               (ErrorInfo *param_1,ErrorInfo *param_2)

{
  __destroy<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>(param_1,param_2);
  return;
}
