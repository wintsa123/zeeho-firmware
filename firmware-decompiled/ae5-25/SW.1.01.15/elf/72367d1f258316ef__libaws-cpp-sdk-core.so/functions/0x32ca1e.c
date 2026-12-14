// 功能：从 tuple 存储中取出第 0u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>
// 地址：0x32ca1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char*& std::__get_helper<0u, unsigned char*, Aws::ArrayDeleter<unsigned char>
   >(std::_Tuple_impl<0u, unsigned char*, Aws::ArrayDeleter<unsigned char> >&) */

uchar ** std::__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>(_Tuple_impl *param_1)

{
  uchar **ppuVar1;

  ppuVar1 = (uchar **)
            _Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::_M_head(param_1);
  return ppuVar1;
}
