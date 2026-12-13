// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3441f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<Aws::FileSystem::Directory> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  _Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true> *)this);
  return this;
}
