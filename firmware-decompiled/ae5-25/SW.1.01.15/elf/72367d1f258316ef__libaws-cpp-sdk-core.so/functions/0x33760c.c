// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Monitoring::DefaultMonitoring*&>
// 地址：0x33760c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Monitoring::DefaultMonitoring*&>::type&&
   std::move<Aws::Monitoring::DefaultMonitoring*&>(Aws::Monitoring::DefaultMonitoring*&) */

type * std::move<Aws::Monitoring::DefaultMonitoring*&>(DefaultMonitoring **param_1)

{
  return (type *)param_1;
}
