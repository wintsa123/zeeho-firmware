// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<void(*)(std::_Any_data_const&,Aws::AmazonWebServiceRequest_const&)>
// 地址：0x30f1e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<void(*)(std::_Any_data_const&,Aws::AmazonWebServiceRequest_const&)>
               (_func_void__Any_data_ptr_AmazonWebServiceRequest_ptr *param_1,
               _func_void__Any_data_ptr_AmazonWebServiceRequest_ptr *param_2)

{
  swap<void(*)(std::_Any_data_const&,Aws::AmazonWebServiceRequest_const&)>(param_1,param_2);
  return;
}
