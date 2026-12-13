// 功能：构造 _Head_base 对象。
// 名称：_Head_base<unsigned_char*&>
// 地址：0x34b95c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, unsigned char*, false>::_Head_base<unsigned char*&>(unsigned char*&) */

_Head_base<0u,unsigned_char*,false> * __thiscall
std::_Head_base<0u,unsigned_char*,false>::_Head_base<unsigned_char*&>
          (_Head_base<0u,unsigned_char*,false> *this,uchar **param_1)

{
  uchar **ppuVar1;

  ppuVar1 = forward<unsigned_char*&>((type *)param_1);
  *(uchar **)this = *ppuVar1;
  return this;
}
