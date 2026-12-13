// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(std::_Any_data_const&)>
// 地址：0x3c20ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(std::_Any_data const&)>::type&& std::move<void
   (*&)(std::_Any_data const&)>(void (*&)(std::_Any_data const&)) */

type * std::move<void(*&)(std::_Any_data_const&)>(_func_void__Any_data_ptr *param_1)

{
  return (type *)param_1;
}
