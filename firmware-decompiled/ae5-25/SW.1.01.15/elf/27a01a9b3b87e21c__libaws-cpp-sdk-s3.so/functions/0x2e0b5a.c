// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::iostream*(*&)(std::_Any_data_const&)>
// 地址：0x2e0b5a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::iostream* (*&)(std::_Any_data const&)>::type&&
   std::move<std::iostream* (*&)(std::_Any_data const&)>(std::iostream* (*&)(std::_Any_data const&))
    */

type * std::move<std::iostream*(*&)(std::_Any_data_const&)>
                 (_func_iostream_ptr__Any_data_ptr *param_1)

{
  return (type *)param_1;
}
