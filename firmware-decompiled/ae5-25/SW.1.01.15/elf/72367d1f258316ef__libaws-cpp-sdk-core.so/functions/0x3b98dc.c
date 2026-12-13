// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::thread::id&>
// 地址：0x3b98dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::thread::id&>::type&& std::move<std::thread::id&>(std::thread::id&) */

type * std::move<std::thread::id&>(id *param_1)

{
  return (type *)param_1;
}
