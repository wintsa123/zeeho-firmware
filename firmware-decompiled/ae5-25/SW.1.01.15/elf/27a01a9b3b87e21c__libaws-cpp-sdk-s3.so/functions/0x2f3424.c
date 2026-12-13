// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x2f3424
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<std::thread>, true>::_Head_base() */

_Head_base<1u,Aws::Deleter<std::thread>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<std::thread>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<std::thread>,true> *this)

{
  Aws::Deleter<std::thread>::Deleter((Deleter<std::thread> *)this);
  return this;
}
