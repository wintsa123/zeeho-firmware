// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,void>
// 地址：0x34b812
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, unsigned char*, Aws::ArrayDeleter<unsigned char> >::_Tuple_impl<unsigned
   char*&, Aws::ArrayDeleter<unsigned char>, void>(unsigned char*&, Aws::ArrayDeleter<unsigned
   char>&&) */

_Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::_Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
_Tuple_impl<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,void>
          (_Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *this,uchar **param_1,
          ArrayDeleter *param_2)

{
  ArrayDeleter *pAVar1;
  uchar **ppuVar2;

  pAVar1 = forward<Aws::ArrayDeleter<unsigned_char>>((type *)param_2);
  _Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>>::_Tuple_impl<Aws::ArrayDeleter<unsigned_char>>
            ((_Tuple_impl<1u,Aws::ArrayDeleter<unsigned_char>> *)this,pAVar1);
  ppuVar2 = forward<unsigned_char*&>((type *)param_1);
  _Head_base<0u,unsigned_char*,false>::_Head_base<unsigned_char*&>
            ((_Head_base<0u,unsigned_char*,false> *)this,ppuVar2);
  return this;
}
