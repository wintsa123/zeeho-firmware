// 功能：从 tuple 存储中取出第 1u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<1u,Aws::ArrayDeleter<std::__cxx11::string>>
// 地址：0x3344d0
// 组件：libaws-cpp-sdk-core.so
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
