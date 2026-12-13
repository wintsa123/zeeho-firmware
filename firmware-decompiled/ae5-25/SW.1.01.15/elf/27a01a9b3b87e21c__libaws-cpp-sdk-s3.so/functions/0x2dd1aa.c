// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&>
// 地址：0x2dd1aa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&>::type&&
   std::move<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&>(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&)
    */

type * std::move<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>&>
                 (AmazonWebServiceResult *param_1)

{
  return (type *)param_1;
}
