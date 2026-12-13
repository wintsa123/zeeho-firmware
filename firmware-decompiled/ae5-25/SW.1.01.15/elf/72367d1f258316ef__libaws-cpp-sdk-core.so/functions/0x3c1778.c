// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::AmazonWebServiceRequest_const&>
// 地址：0x3c1778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::AmazonWebServiceRequest const& std::forward<Aws::AmazonWebServiceRequest
   const&>(std::remove_reference<Aws::AmazonWebServiceRequest const&>::type&) */

AmazonWebServiceRequest * std::forward<Aws::AmazonWebServiceRequest_const&>(type *param_1)

{
  return (AmazonWebServiceRequest *)param_1;
}
