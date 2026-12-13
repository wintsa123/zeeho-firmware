// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>,true>
// 地址：0x2f2bb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>>::
tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>,true>
          (tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  tuple<Aws::FileSystem::Directory*,Aws::Deleter<Aws::FileSystem::Directory>,true>(this);
  return;
}
