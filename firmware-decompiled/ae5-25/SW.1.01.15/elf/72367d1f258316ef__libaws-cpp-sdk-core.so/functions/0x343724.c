// 功能：构造 tuple 对象。
// 名称：tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>,true>
// 地址：0x343724
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::FileSystem::Directory*, Aws::Deleter<Aws::FileSystem::Directory>
   >::tuple<Aws::FileSystem::Directory*, Aws::Deleter<Aws::FileSystem::Directory>, true>() */

tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>,true>
          (tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  _Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::_Tuple_impl
            ((_Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *
             )this);
  return this;
}
