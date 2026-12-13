// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x2ee928
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::ArrayDeleter<unsigned char> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>> *this)

{
  _Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true>::_Head_base
            ((_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true> *)this);
  return this;
}
