// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<std::__cxx11::stringstream>&>
// 地址：0x19e4d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<std::__cxx11::stringstream >&>::type&&
   std::move<std::shared_ptr<std::__cxx11::stringstream
   >&>(std::shared_ptr<std::__cxx11::stringstream >&) */

type * std::move<std::shared_ptr<std::__cxx11::stringstream>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
