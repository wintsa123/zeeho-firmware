// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<std::iostream>&>
// 地址：0x17ec0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<std::iostream >&>::type&&
   std::move<std::shared_ptr<std::iostream >&>(std::shared_ptr<std::iostream >&) */

type * std::move<std::shared_ptr<std::iostream>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
