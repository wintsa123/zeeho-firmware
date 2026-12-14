// 功能：tuple 索引 0 const 访问器（unsigned char*）：经 _M_head 返回保存的字符指针成员的地址。
// 名称：__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>
// 地址：0x33e4f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* const& std::__get_helper<0u, unsigned char*, Aws::ArrayDeleter<unsigned char>
   >(std::_Tuple_impl<0u, unsigned char*, Aws::ArrayDeleter<unsigned char> > const&) */

uchar ** std::__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>(_Tuple_impl *param_1)

{
  uchar **ppuVar1;

  ppuVar1 = (uchar **)
            _Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::_M_head(param_1);
  return ppuVar1;
}
