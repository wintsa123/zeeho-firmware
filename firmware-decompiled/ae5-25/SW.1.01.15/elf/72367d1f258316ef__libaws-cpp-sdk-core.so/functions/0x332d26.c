// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
// 地址：0x332d26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<Aws::Client::AWSErrorMarshaller>&&
   std::forward<Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >(std::remove_reference<Aws::Deleter<Aws::Client::AWSErrorMarshaller> >::type&) */

Deleter * std::forward<Aws::Deleter<Aws::Client::AWSErrorMarshaller>>(type *param_1)

{
  return (Deleter *)param_1;
}
