// 功能：实现 __get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>：查询、读取或获取所需数据；调用 std::__get_helper<0u, unsigned char*, Aws::ArrayDeleter<unsigned char> >、std::__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>、_M_head，返回处理结果。
// 名称：__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>
// 地址：0x2f6860
// 组件：libaws-cpp-sdk-s3.so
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
