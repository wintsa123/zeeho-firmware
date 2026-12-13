// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
// 地址：0x300c94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
tuple<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
          (tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *this,
          Directory **param_1,Deleter *param_2)

{
  tuple<Aws::FileSystem::Directory*&,Aws::Deleter<Aws::FileSystem::PosixDirectory>,true>
            (this,param_1,param_2);
  return;
}
