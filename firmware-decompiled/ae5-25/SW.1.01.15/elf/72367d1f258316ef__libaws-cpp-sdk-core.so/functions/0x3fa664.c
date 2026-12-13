// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>&>
// 地址：0x3fa664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>&>::type&&
   std::move<std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>&>(std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>&)
    */

type * std::move<std::shared_ptr<Aws::Crt::Io::StdIOStreamInputStream>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
