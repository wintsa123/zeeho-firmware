// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Internal::EC2MetadataClient*&>
// 地址：0x333d5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Internal::EC2MetadataClient*&>::type&&
   std::move<Aws::Internal::EC2MetadataClient*&>(Aws::Internal::EC2MetadataClient*&) */

type * std::move<Aws::Internal::EC2MetadataClient*&>(EC2MetadataClient **param_1)

{
  return (type *)param_1;
}
