// 功能：从 tuple 存储中取出第 1u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<1u,Aws::ArrayDeleter<unsigned_char>>
// 地址：0x32cbee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::ArrayDeleter<unsigned char>& std::__get_helper<1u, Aws::ArrayDeleter<unsigned
   char>>(std::_Tuple_impl<1u, Aws::ArrayDeleter<unsigned char>>&) */

ArrayDeleter * std::__get_helper<1u,Aws::ArrayDeleter<unsigned_char>>(_Tuple_impl *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = (ArrayDeleter *)_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>>::_M_head(param_1);
  return pAVar1;
}
