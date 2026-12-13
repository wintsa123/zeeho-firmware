// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::ArrayDeleter<unsigned_char>>
// 地址：0x34b938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::ArrayDeleter<unsigned char> >::_Tuple_impl<Aws::ArrayDeleter<unsigned
   char> >(Aws::ArrayDeleter<unsigned char>&&) */

_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>>::_Tuple_impl<Aws::ArrayDeleter<unsigned_char>>
          (_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>> *this,ArrayDeleter *param_1)

{
  ArrayDeleter *pAVar1;

  pAVar1 = forward<Aws::ArrayDeleter<unsigned_char>>((type *)param_1);
  _Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true>::_Head_base<Aws::ArrayDeleter<unsigned_char>>
            ((_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true> *)this,pAVar1);
  return this;
}
