// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
// 地址：0x30da10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
_Tuple_impl<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
          (_Tuple_impl<0u,Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>
           *this,Directory **param_1,Deleter *param_2)

{
  _Tuple_impl<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,void>
            (this,param_1,param_2);
  return;
}
