// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<aws_host_address&>
// 地址：0x3ff2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<aws_host_address&>::type&& std::move<aws_host_address&>(aws_host_address&)
    */

type * std::move<aws_host_address&>(aws_host_address *param_1)

{
  return (type *)param_1;
}
