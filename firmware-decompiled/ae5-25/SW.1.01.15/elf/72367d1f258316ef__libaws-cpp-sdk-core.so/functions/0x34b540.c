// 功能：构造 tuple 对象。
// 名称：tuple<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,true>
// 地址：0x34b540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<unsigned char*, Aws::ArrayDeleter<unsigned char> >::tuple<unsigned char*&,
   Aws::ArrayDeleter<unsigned char>, true>(unsigned char*&, Aws::ArrayDeleter<unsigned char>&&) */

tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
tuple<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,true>
          (tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *this,uchar **param_1,
          ArrayDeleter *param_2)

{
  uchar **ppuVar1;
  ArrayDeleter *pAVar2;

  ppuVar1 = forward<unsigned_char*&>((type *)param_1);
  pAVar2 = forward<Aws::ArrayDeleter<unsigned_char>>((type *)param_2);
  _Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
  _Tuple_impl<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,void>
            ((_Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *)this,ppuVar1,pAVar2)
  ;
  return this;
}
