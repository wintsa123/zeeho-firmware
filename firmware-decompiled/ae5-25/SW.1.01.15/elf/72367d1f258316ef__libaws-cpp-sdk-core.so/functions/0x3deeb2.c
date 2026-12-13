// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3deeb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, true>::_Head_base() */

_Head_base<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true>::_Head_base
          (_Head_base<1u,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,true> *this)

{
  Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>::Deleter
            ((Deleter<Aws::Auth::DefaultAuthSignerProvider> *)this);
  return this;
}
