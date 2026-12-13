// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>
// 地址：0x1a8eec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>::type&&
   std::move<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&)
    */

type * std::move<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
