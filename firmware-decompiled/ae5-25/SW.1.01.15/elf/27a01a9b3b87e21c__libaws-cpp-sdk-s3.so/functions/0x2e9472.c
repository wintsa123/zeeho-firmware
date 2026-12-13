// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::thread::_State*&>
// 地址：0x2e9472
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::thread::_State*&>::type&&
   std::move<std::thread::_State*&>(std::thread::_State*&) */

type * std::move<std::thread::_State*&>(_State **param_1)

{
  return (type *)param_1;
}
