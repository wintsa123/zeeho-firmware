// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>>
// 地址：0x3c1f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>&&
   std::forward<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>
   >(std::remove_reference<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue> >::type&) */

AmazonWebServiceResult *
std::forward<Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>>(type *param_1)

{
  return (AmazonWebServiceResult *)param_1;
}
