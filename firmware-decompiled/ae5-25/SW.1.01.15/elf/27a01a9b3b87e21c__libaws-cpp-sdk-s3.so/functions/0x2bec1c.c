// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&>
// 地址：0x2bec1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&>::type&&
   std::move<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&>(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&)
    */

type * std::move<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&>
                 (AmazonWebServiceResult *param_1)

{
  return (type *)param_1;
}
