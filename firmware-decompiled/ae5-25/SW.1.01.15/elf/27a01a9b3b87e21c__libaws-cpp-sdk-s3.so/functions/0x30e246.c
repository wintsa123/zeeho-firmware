// 功能：实现 __get_helper<1u,Aws::ArrayDeleter<std::__cxx11::string>>：查询、读取或获取所需数据；调用 std::__get_helper<1u, Aws::ArrayDeleter<std::__cxx11::string >>、std::__get_helper<1u,Aws::ArrayDeleter<std::__cxx11::string>>、_M_head，返回处理结果。
// 名称：__get_helper<1u,Aws::ArrayDeleter<std::__cxx11::string>>
// 地址：0x30e246
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::ArrayDeleter<std::__cxx11::string >& std::__get_helper<1u,
   Aws::ArrayDeleter<std::__cxx11::string >>(std::_Tuple_impl<1u,
   Aws::ArrayDeleter<std::__cxx11::string >>&) */

ArrayDeleter * std::__get_helper<1u,Aws::ArrayDeleter<std::__cxx11::string>>(_Tuple_impl *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = (ArrayDeleter *)_Tuple_impl<1u,Aws::ArrayDeleter<std::__cxx11::string>>::_M_head(param_1)
  ;
  return pAVar1;
}
