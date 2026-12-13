// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x33e4da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::ArrayDeleter<unsigned char>, true>::_Head_base() */

_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true> * __thiscall
std::_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true>::_Head_base
          (_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true> *this)

{
  Aws::ArrayDeleter<unsigned_char>::ArrayDeleter((ArrayDeleter<unsigned_char> *)this);
  return this;
}
